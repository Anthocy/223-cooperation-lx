def fibonacci(n):
    a, b = 1, 1
    for i in range(n):
        yield a
        a, b = b, a + b

num = int(input("请输入数字 n = "))
result = list(fibonacci(num))
print("斐波那契数列前n项:", result)
print("斐波那契数列前n项和:", sum(result))