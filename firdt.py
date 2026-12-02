data = [29, 62, 37, 41, 70, 82, 47, 52, 49]
mean_value = sum(data) / len(data)
print("mean =", mean_value)
squared_differences = [(x - mean_value) ** 2 for x in data]
variance_value = sum(squared_differences) / (len(data) - 1)
print("variance =", variance_value)
std =  variance_value ** 0.5 
print("standard devition =", std )

print("mean =" ,mean_value/150 )