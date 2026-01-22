#loops
#a=0
#while a<10:
 #   print (a)
  #  a+=1
    #if a==3:
     #   break
#for w in range(4):
 #   print(w)
#sepu_co= [0,1,2,3,4,5,6,7,8,9,10]
#print(sepu_co[2:11:2])

#python calculator
print("enter the following to perform an operation\n m for subtraction\n pl for addition\n dv for division\n mx for multiplication")


def Var_in (a,b):

  
  if beginput== 'm':
    return a - b
  elif beginput== 'pl':
    return a+b
  elif beginput== 'dv':
    return a/b
  elif beginput== 'mx':
    return a*b
  else:
    return "invalid operator"
    

beginput = input()
while True:
  try:
    a= int (input("enter first value ")) ;b= int (input("enter second value "))
  except ValueError:
    print("invalid operator")
    continue
  else:
    break
print(Var_in(a,b), 'naira')
