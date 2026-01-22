#NAME: EZEOME UGOCHUKWU EKENEDILICHUKWU
#REG NO: 2021/244303
#question 1
#program to print the days of each presidents rule and names 

class Color:
    PURPLE = '\033[95m'
    CYAN = '\033[96m'
    DARKCYAN = '\033[36m'
    BLUE = '\033[94m'
    GREEN = '\033[92m'
    YELLOW = '\033[93m'
    RED = '\033[91m'
    BOLD = '\033[1m'
    UNDERLINE = '\033[4m'
    END = '\033[0m'
    
from datetime import datetime
print("Question 1")
presidents = [
    ('Nnamdi Azikiwe',  'election', (datetime(1966, 1, 16) - datetime(1963, 1, 16)).days),
    ('Johnson Aguiyi-Ironsi', 'coup',  (datetime(1966, 7, 29) - datetime(1963, 1, 16)).days),
    ('Yakubu Gowon', 'coup',  (datetime(1975, 7, 29) - datetime(1966, 8, 1)).days),
    ('Murtala Mohammed', 'coup',  (datetime(1976, 2, 13) - datetime(1975, 7, 29)).days),
    ('Olusegun Obasanjo', 'coup', (datetime(1979, 10, 1) - datetime(1976, 2, 13)).days),
    ('Shehu Shagari', 'election', (datetime(1983, 12, 31) - datetime(1979, 10, 1)).days),
    ('Muhammadu Buhari', 'coup',  (datetime(1985, 8, 27) - datetime(1983, 12, 31)).days),
    ('Ibrahim Babangida', 'coup',  (datetime(1993, 8, 26) - datetime(1985, 12, 27)).days),
    ('Ernest Shonekan', 'interim appointment',  (datetime(1993, 11, 17) - datetime(1993, 8, 26)).days),
    ('Sani Abacha', 'coup',  (datetime(1998, 6, 8) - datetime(1993, 11, 17)).days),
    ('Abdusalami Abubakar', 'interim appointment', (datetime(1999, 5, 5) - datetime(1998, 6, 8)).days),
    ('Olusegun Obasanjo', 'election', (datetime(2007, 5, 27) - datetime(1999, 5, 29)).days),
    ('Umaru Musa YarAdua', 'election', (datetime(2010, 5, 5) - datetime(2007, 5, 29)).days),
    ('Goodluck Ebele Jonathan', 'election', (datetime(2015, 5, 29) - datetime(2010, 5, 29)).days),
    ('Muhammadu Buhari', 'election', (datetime(2023, 5, 29) - datetime(2015, 5, 29)).days),
    ('Bola Ahmed Tinubu', 'election', (datetime.now() - datetime(2023, 5, 29)).days)
]
#print(presidents[0:1])

tenure = 1460
for presidents, type, days in presidents:
    if days > tenure:
      print(Color.GREEN+ f"{presidents} entered office by {type} and  ruled Nigeria for {days} days which is equal to 2 tenures"+Color.END)
    elif days< (tenure-1095):
        print(Color.YELLOW+ f"{presidents} entered office by {type} and  ruled Nigeria for {days} days which is not a full tenure"+Color.END)
    else:
        print(Color.BLUE +f"{presidents} entered office by {type} and  ruled Nigeria for {days} days which is equal to 1 tenure" + Color.END)


import math

# Question 2: Find the time taken for a principal to incur to
# an amt which is x2 the initial amount when given the rate

print("Question 2:")

def calculate_time(principal, rate, target_amount):

    r_decimal = rate / 100  # Convert rate to decimal
    t = (math.log(target_amount / principal)) / (math.log(1 + r_decimal))
    return t


principal_amount = int(input("Enter Principal:"))  # Initial principal amount
annual_interest_rate = int(input("Enter rate in percentage:"))  # Annual interest rate (in percentage)

target_value = principal_amount*2  # Target amount after 20 years (from the previous example)

time_in_years = calculate_time(principal_amount, annual_interest_rate, target_value)
print(f"Time to reach {target_value:.2f}: {time_in_years:.2f} years")
