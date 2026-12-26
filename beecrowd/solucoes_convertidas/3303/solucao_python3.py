import sys
s = sys.stdin.read().split()[0]
print('palavrao' if len(s) >= 10 else 'palavrinha')
