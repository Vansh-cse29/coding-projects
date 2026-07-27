cost_price = int(input("enter cost price:"))
selling_price = int(input("enter selling price:"))
if selling_price > cost_price :
    print("profit is:",selling_price - cost_price)
elif selling_price == cost_price:
    print("no profit no loss")
else:
    print("loss is:",cost_price - selling_price)