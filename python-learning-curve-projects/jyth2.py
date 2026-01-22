# from datetime import datetime

# current_hour = datetime.now().hour
# print(current_hour)
# if current_hour>=0 and current_hour <12:
#     print("It is morning dear.")
# elif current_hour>=12 and current_hour <16:
#     print("It is afternoon dear")
# else:
#     print("It is evening dear")


#program to print factorial
while True:
    try:
        jfac = int(input( "enter number for factorial function  "   ))
    except ValueError:
        print('invalid input')
        continue
    else:
        break

def factrl(jfac):
    sun=1
    while jfac>1:
        sun*=jfac
        jfac-=1
    return sun
print(factrl(jfac))



import numpy as np
arr = np.array(
    [
        [
            [1, 2],
            [3, 4],
            [5, 6]
        ],
        [
            [7, 8],
            [9, 10],
            [11, 12]
        ],
        [
            [13, 14],
            [15, 16],
            [17, 18]
        ],
        [
            [19, 20],
            [21, 22],
            [23, 24]
        ]
    ]
)
print(np.sum(arr, axis=2))

