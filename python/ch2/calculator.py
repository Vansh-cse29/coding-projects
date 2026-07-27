num1 = int(input("enter number 1: "))
num2 = int(input("enter number 2: "))
operator = input("enter operator: ")

match operator:
    case "+":
        print("sum is:",num1 + num2)
    case "-":
        print("subtraction is:",num1 - num2)
    case "*":
        print("multiplication is:",num1 * num2)
    case "/":
        print("division is:",num1 / num2)