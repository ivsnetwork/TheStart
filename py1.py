import matplotlib.pyplot as plt

mylist = [1,2]
mylist.pop()
print(mylist)
a = 10
a &= a
print(str(a))

x = [1,2,3,4,5]
y = [1,2,3,4,5]

plt.bar(x,y)
plt.show()