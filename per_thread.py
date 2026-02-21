import matplotlib.pyplot as plt

# Threads and corresponding execution times
threads = [1, 2, 4, 8, 12]
time_taken = [0.522, 0.318, 0.242, 0.191, 0.179]


# Calculate speedup: Speedup = T_serial / T_parallel
speedup = [time_taken[0] / t for t in time_taken]

# Plot Speedup vs Threads
plt.figure(figsize=(8,5))
plt.plot(threads, speedup, marker='o', linestyle='-', color='green', linewidth=2, markersize=8)
plt.title("Speedup vs Number of Threads", fontsize=14)
plt.xlabel("Number of Threads", fontsize=12)
plt.ylabel("Speedup", fontsize=12)
plt.grid(True)
plt.xticks(threads)
plt.show()

	