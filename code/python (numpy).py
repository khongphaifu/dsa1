import numpy as np
import time

f = open("input.txt")
n = int(f.readline())
a = list(map(float, f.readline().split()))

arr = np.array(a)

start = time.time()
arr_sorted = np.sort(arr)
end = time.time()

print("Thời gian thực hiện (ms):", (end - start) * 1000)
