class OrderedMaxPQ: 
    def __init__(self):
        self.array = []
    
    def insert(self, item):
        if self.array == []:
            self.array.append(item)
            return self.array
        inserido_maior = False

        for i in range(len(self.array)):
            if self.array[i] > item:
                self.array.insert(i, item)
                inserido_maior = True
                break
        if not inserido_maior:
            self.array.append(item)
        
    def delMax(self):
        if self.array == []:
            None
        return self.array.pop(0)
        


class OrderedMinPQ:
    def __init__(self):
        self.array = []
    
    def insert(self, item):
        if self.array == []:
            self.array.append(item)
            return self.array
        inserido_menor = False
 
        for i in range(len(self.array)):
            if self.array[i] < item:
                self.array.insert(i, item)
                inserido_menor = True
                break
        if not inserido_menor:
             self.array.append(item)
        
    def delMin(self):
        if self.array == []:
            None
        return self.array.pop(0)
         
pq = OrderedMaxPQ()
pq_M = OrderedMinPQ()

while True:
    arvore = input("\nDigite [1] para MaxPQ ou [2] para MinPQ, e [S] para sair: ")

    if arvore == '1':
        item = input("Digite um número: ")
        if item.isdigit():
            pq.insert(int(item))
            print(f"Array da MaxPQ: {pq.array}")
        else:
            print("Entrada inválida. Por favor, digite um número ou 'E' para sair.")

    elif arvore == '2':
        
        itens = input("Digite um número: ")
        if itens.isdigit():
            pq_M.insert(int(itens))
            print(f"Array da MinPQ: {pq_M.array}")
        else:
            print("Entrada inválida. Por favor, digite um número ou 'E' para sair.")
    elif arvore.upper() == 'S':
        print("Encerrando o programa.")
        break
    else:
        print("Entrada inválida. Por favor, digite 1 para MaxPQ ou 2 para MinPQ.")
        continue

    






   