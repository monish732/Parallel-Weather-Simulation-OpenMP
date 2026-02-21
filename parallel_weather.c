#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <omp.h>
#include <math.h>
#define N 10000       
#define MAX_LINE 10000000
#define TIMESTEPS 24
int main(){
    FILE *f = fopen("weather_data.csv","r");
    if(!f){ printf("Error opening CSV!\n"); return 1; }
    float *temp = malloc(N * sizeof(float));
    float *hum  = malloc(N * sizeof(float));
    float *press= malloc(N * sizeof(float));
    char *line = malloc(MAX_LINE);
    if(fgets(line, MAX_LINE, f) == NULL){
        printf("CSV header missing!\n");
        return 1;
    }

    double start = omp_get_wtime();
    int hour = 1;

    while(fgets(line, MAX_LINE, f) && hour <= TIMESTEPS){
        char *tokens[3*N];
        int count = 0;
        char *token = strtok(line,",");
        token = strtok(NULL,","); // skip hour
        while(token){
            tokens[count++] = token;
            token = strtok(NULL,",");
        }

        float avg_temp=0.0f, avg_hum=0.0f, avg_press=0.0f;  
      #pragma omp parallel for schedule(static) 
      #reduction(+:avg_temp,avg_hum,avg_press)
        for(int i=0;i<N;i++){
            float t = atof(tokens[i]);
            float h = atof(tokens[i+N]);
            float p = atof(tokens[i+2*N]);
            for(int k=0;k<50;k++){
                t += 0.01f * sinf(t+k);
                h += 0.01f * cosf(h+k);
                p += 0.01f * sinf(p+k);
            }
            avg_temp += t;
            avg_hum  += h;
            avg_press+= p;
        }

        avg_temp /= N;
        avg_hum  /= N;
        avg_press/= N;

        printf("Hour %2d: Avg Temp=%.2f C, Avg Hum=%.2f %%, Avg Press=%.2f hPa\n",
               hour, avg_temp, avg_hum, avg_press);
        hour++;
    }
    double end = omp_get_wtime();
    printf("Parallel Execution Time: %.3f seconds\n", end-start);
    free(temp); free(hum); free(press); free(line);
    fclose(f);
    return 0;
}
