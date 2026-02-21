# Parallel Weather Simulation using OpenMP

## Project Overview

Weather prediction systems process massive environmental datasets
including temperature, humidity, and atmospheric pressure values. As
dataset size increases, sequential execution becomes computationally
expensive.

This project demonstrates how OpenMP-based parallel programming in C
significantly reduces execution time by distributing weather data
computations across multiple CPU cores. A comparison between serial and
parallel implementations highlights performance improvements and
scalability.

------------------------------------------------------------------------

## Objectives

-   Implement serial and parallel (OpenMP) versions in C\
-   Compute average temperature, humidity, and pressure for each hour\
-   Measure execution time of both implementations\
-   Calculate performance speedup\
-   Analyze scalability with increasing thread count

------------------------------------------------------------------------

## Dataset Description

-   Synthetic CSV dataset\
-   10,000 grid cells\
-   24 hourly timesteps\
-   Each record contains:
    -   Temperature (°C)\
    -   Humidity (%)\
    -   Pressure (hPa)

Total processed computations: 10,000 × 24 grid cells

------------------------------------------------------------------------

## Technologies Used

-   C Programming Language\
-   OpenMP for parallelization\
-   Standard Libraries: stdio.h, stdlib.h, math.h, time.h\
-   Multi-core CPU processing

------------------------------------------------------------------------

## Implementation Details

### Serial Version

-   Reads CSV file line by line\
-   Processes all grid cells sequentially\
-   Uses clock() for execution time measurement\
-   Single-threaded execution

### Parallel Version

-   Uses #pragma omp parallel for\
-   Uses reduction clause for safe accumulation\
-   Workload divided across multiple threads\
-   Uses omp_get_wtime() for accurate timing\
-   Scalable with thread count

------------------------------------------------------------------------

## Performance Results

  Threads      Execution Time (seconds)
  ------------ --------------------------
  1 (Serial)   0.522
  2            0.318
  4            0.242
  8            0.191
  12           0.179

------------------------------------------------------------------------

🛠️ How to Compile & Run

Compile Serial Version:

gcc serial_weather.c -o serial -lm
./serial

Compile Parallel Version:

gcc parallel_weather.c -fopenmp -o parallel -lm
./parallel

Set Number of Threads (Optional)

export OMP_NUM_THREADS=8   # Linux/Mac
set OMP_NUM_THREADS=8      # Windows

------------------------------------------------------------------------

## Applications

-   Climate modeling\
-   Real-time weather forecasting\
-   Environmental monitoring\
-   Smart city systems\
-   Large-scale scientific simulations

------------------------------------------------------------------------

## Conclusion

The project validates that OpenMP-based parallel computing significantly
improves performance for large-scale weather simulations. By leveraging
multi-core processors, execution time is reduced while maintaining
computational accuracy, making it suitable for real-world environmental
and scientific applications.

------------------------------------------------------------------------

## Author

Monish C

