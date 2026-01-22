import numpy as np
exmatx =np.array([[6,0,4],
    [1,5,-3],
    [5,0,5]])
Trn = np.linalg.det(exmatx)
exmat_inv = np.linalg.inv(exmatx)
prod = np.matmul(exmatx, exmat_inv)
print(f"{exmatx=}")
print(f"{exmat_inv}")
print(Trn)
print(f"dot product={prod}")
print(prod.size)


mat_A= np.array([[6,3,3],
    [3,9,6],
    [6,3,6]])

mat_B= np.array([[540],
    [900],
    [720]])
#mat_A inverse
mat_A_inv = np.linalg.inv(mat_A)
#X=mat_A_inv . mat_B
matX = np.matmul(mat_A_inv, mat_B)
sol2 = np.linalg.solve(mat_A, mat_B)  #this solves for x, y, z lyk the matX above
print(matX)
print(sol2)
class_scr = np.array([[60,70,75],
    [88,33,60],
    [4,90,7]])
genl_avg = class_scr.mean()
print (f"general average score; {genl_avg: .2f}")

student_avg = class_scr.mean(axis=1)
print (f"student average score; {student_avg}")

course_avg = class_scr.mean(axis=0)
print (f"average per course score; {course_avg}")
print(f"Total student scores: {class_scr.sum(axis=1)}")
print(f"Total course scores: {class_scr.sum(axis=0)}")
mask = class_scr <40
print(mask)
class_scr[mask]=40
print(class_scr)

tridiry= ([[[1,2,3],[1,2,3],[1,2,3]],
           [[1,1,3],[1,2,3],[1,1,3]],
           [[1,2,3],[1,2,3],[1,2,3]]
           ])
dal=np.sum(tridiry, axis=2)
print(dal)
flg= np.array([[[0,255,0],[0,255,0],[0,255,0],[255,255,255],[255,255,255],[255,255,255],[0,255,0],[0,255,0],[0,255,0]],
[[0,255,0],[0,255,0],[0,255,0],[255,255,255],[255,255,255],[255,255,255],[0,255,0],[0,255,0],[0,255,0]],
[[0,255,0],[0,255,0],[0,255,0],[255,255,255],[255,255,255],[255,255,255],[0,255,0],[0,255,0],[0,255,0]],
[[0,255,0],[0,255,0],[0,255,0],[255,255,255],[255,255,255],[255,255,255],[0,255,0],[0,255,0],[0,255,0]],
[[0,255,0],[0,255,0],[0,255,0],[255,255,255],[255,255,255],[255,255,255],[0,255,0],[0,255,0],[0,255,0]],
[[0,255,0],[0,255,0],[0,255,0],[255,255,255],[255,255,255],[255,255,255],[0,255,0],[0,255,0],[0,255,0]],
[[0,255,0],[0,255,0],[0,255,0],[255,255,255],[255,255,255],[255,255,255],[0,255,0],[0,255,0],[0,255,0]],
[[0,255,0],[0,255,0],[0,255,0],[255,255,255],[255,255,255],[255,255,255],[0,255,0],[0,255,0],[0,255,0]],
[[0,255,0],[0,255,0],[0,255,0],[255,255,255],[255,255,255],[255,255,255],[0,255,0],[0,255,0],[0,255,0]]],dtype = np.uint8)
from PIL import Image
flgim = Image.fromarray(flg)
flgim.save("nigerian.png")
img = Image.open('nigerian.png')
#img = img.convert("RGB")
img_arr= np.array(img)
img_arr= img_arr.mean(axis=2)
img_arr=np.uint8(img_arr)
flag_grey=Image.fromarray(img_arr)
flag_grey.save("grey.png")
flgim.show()
flag_grey.show()
#print(sol2)
#print(f"{matX=}")
