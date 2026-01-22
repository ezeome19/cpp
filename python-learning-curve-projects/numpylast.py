import numpy as np
A = np.array ([[3, 2, 5], [5, 3, -2], [2, -5, -3]])
B = np.array ([[2], [4], [14]])
inverse_A = np.linalg.inv(A)
print(inverse_A)
solution = np.matmul(inverse_A, B)
print(solution)
