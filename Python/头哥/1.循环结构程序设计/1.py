#读取输入

s = input().strip()
ch = ''
for c in s:
    if c.isalpha():
        ch = c.upper()
        break

n = ord(ch)-ord('A')+1

for i in range(n):
    spaces = ' ' * (n - 1 - i)
    forward = ''.join(chr(ord('A')+j) for j in range(i+1))
    backward = ''.join(chr(ord('A')+j) for j in range(i - 1, -1, -1))
    print(spaces+forward+backward)