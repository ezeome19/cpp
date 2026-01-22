#def ask_ok(prompt, retries=4, reminder='Please try again!'):
#   while True:
#     ok = input(prompt)
#     if ok in ('y', 'ye', 'yes'):
#      return True
#     if ok in ('n', 'no', 'nop', 'nope'):
#      return False
#     retries = retries- 1
#     if retries < 0:
#       raise ValueError('invalid user response')
#     print(reminder)
import numpy as np
eq_spaced_arr = np.linspace(0,10, 5)
new_arr2 = np.arange(7, 27, 4)
print(eq_spaced_arr )
print(new_arr2.nbytes)
# ug= int(input("enter variable:  " ))
# sum=1
# while ug>1:
#     sum*= ug
#     ug-=1
# print(sum)
# vowels = ['a','e','i','o','u','A','E','I','O','U']
# wh_23= input("enter a word:  ")
# for e in wh_23:
#     for w in vowels:
#         if e == w:
#             print (e)

        




