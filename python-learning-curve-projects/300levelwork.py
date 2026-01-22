import numpy as np
import matplotlib.pyplot as plt
print([(x, y) for x in [1,2,3] for y in [3,1,4] if x != y])
vec =[-4,-2, 0,2,4]
#create anewlist with the mvalues doubled
print([x*2 for x in vec])
print([x for x in vec if x>0])
freshfruit =['    banana',' loganberry    ', 'passionfruit    ']
print([weapon.strip() for weapon in freshfruit])
#bit.ly|ece371.24   this semester work website.... 
matrix= [
    [1, 2, 3, 4],
    [5, 6, 7, 8],
    [9, 10, 11, 12]
]
A = np.array ([[6,0,4],
    [1,5,-3],])
B = np.array ([[2,9],
    [8,0],
    [-4,7]])

matrixm= np.matmul(A,B)
print(matrixm)

del matrix[0][0]
del matrix[1][0]
del matrix[2][0]
print([[row[i] for row in matrix] for i in range(3)])
knights ={'gallahad': 'thepure', 
          'robin':'thebrave',
          'wedlock': 'nanahoshi'}
for k,v in knights.items():
    print(k,v)
print(dir(__name__))

yes_votes = 42_572_654 ; no_votes = 43_132_495
percentage = yes_votes/(yes_votes+no_votes)
print('{:0} YES votes {:0%}'.format(yes_votes, percentage))

try:
    raise NameError('HiThere')
except NameError:
    print('An exceptionflewby!')
    raise






