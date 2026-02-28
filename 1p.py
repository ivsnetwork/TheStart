import torch as th

x = th.tensor(2.0,requires_grad=True)
y = x**x
y.backward()
print(x.grad)