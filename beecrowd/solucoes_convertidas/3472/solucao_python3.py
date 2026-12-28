def main():
  n = int(input())
  
  n *= 2
  pos = 0
  # Mesma ordem de eliminacao, calculando o sobrevivente de tras para frente.
  for sz in range(2, n+1):
    pos = (pos + 29) % sz
  if pos == 0 or pos == 1:
    print("vai ganhar")
  else:
    print("nao vai ganhar")

main()
