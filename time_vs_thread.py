import matplotlib.pyplot as plt

threads = [1, 2, 4, 8, 12]
time_taken = [0.522, 0.318, 0.242, 0.191, 0.179]

plt.figure(figsize=(8,5))
plt.plot(threads, time_taken, marker='o', linestyle='-', color='blue', linewidth=2, markersize=8)
plt.title("Execution Time vs Number of Threads", fontsize=14)
plt.xlabel("Number of Threads", fontsize=12)
plt.ylabel("Execution Time (s)", fontsize=12)
plt.grid(True)
plt.xticks(threads)
plt.show()
