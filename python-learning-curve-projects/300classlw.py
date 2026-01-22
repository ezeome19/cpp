import sympy as sp
import numpy as np 
import pandas as pd
import matplotlib.pyplot as plt
from sympy import pretty_print

sample_df = pd.DataFrame(
    {
        "ece371": [34, 54, 78, 77, 23, 89, 32, 7],
    }
)
# if (sample_df["ece371"] <= 40){



def score_to_grade(score):
    if score >= 70:
        grade = "A"
    elif score < 70 and score >=60:
        grade = "B"
    elif score < 60 and score >=50:
        grade = "C"
    elif score < 50 and score >= 40:
        grade = "D"
    else:
        grade = "F"
    return(grade)


sample_df["ece371"]= sample_df["ece371"].apply(score_to_grade)
print(sample_df)
grade_count= (
    sample_df["ece371"]
    .value_counts()
    .sort_index()
    .reset_index()
)
print(grade_count)
fig, ax =plt.subplots(ncols=1, nrows=1)
# fig.set_size_inches(9, 9)
ax.bar(
    grade_count["ece371"],
    grade_count["count"],
    label="grade in ece371"
)
ax.set_ylabel=("frequency")
ax.set_xlabel=("grade")
ax.legend()
plt.show()

smaplbmi_df = pd.DataFrame(
    
)

# from sympy import pretty_print
x= sp.Symbol('x')
y= sp.Symbol('y')
z= sp.Symbol('z')
exp_0= 6*x + 3*y + 3*z - 540
exp_1= 3*x + 9*y + 6*z - 320
exp_2= 6*x + 6*y + 2*z - 720

print(pretty_print(exp_0))
print(pretty_print(exp_1))
print(pretty_print(exp_2))


# solution = sp.solve(
#     [exp_0, exp_1, exp_2], dict=True
# )
# print(pretty_print(solution))
# c= sp.Symbol('c')
# ep3=sp.exp(-c)
# ep4=sp.cos(c)
# ep5= (sp.sin(c) - (sp.sin(c))**3)
# ep6 = sp.ln((c**2)*(1-c**2)**0.5)
# a, b = sp.symbols('a,b')
# ep7= 2*a + 3*b
# d_ep7_dx = sp.diff(ep7, a)
# d_ep7_dy = sp.diff(ep7, b)

# ddx = np.linspace(-1, 1, 50)
# ddy = sp.lambdify()



# n1
# print("enter first variable n ")
# a= int(input(""))
# print("enter second variable s ")
# b = int(input(""))
# import math
# def areapol(n,s):
#     w=(n*(s**2))/ (math.tan(3.14/n))
#     return w
# print(areapol(a,b))
# mar1 =np.array([[5, -3, 2],
#               [2, 6, -3],
#               [4, -2, -1]]
#               )
# mar2 = np.array([[31],
#                 [4],
#                 [30]])
# ans1= np.linalg.solve(mar1, mar2)
# print("x= ", ans1[0]," y=",  ans1[1], " z=", ans1[2])