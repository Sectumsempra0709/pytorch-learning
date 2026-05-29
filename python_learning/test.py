import torch
# a=torch.tensor([1,2,3])
# b=torch.rand(3,3)
# c=torch.zeros(3,3)
# print(b.shape)
# print(b.view(9))
# print(b+c)
# print(b@c.T)

x=torch.tensor([3.0],requires_grad=True)
y=x**2+2*x
y.backward()
print(x.grad)


