import heapq

# --- Exemplo Min-Heap ---
min_heap = []
heapq.heappush(min_heap, 10)
heapq.heappush(min_heap, 1)
heapq.heappush(min_heap, 5)
# Menor elemento está sempre na raiz
print(heapq.heappop(min_heap))  # Saída: 1

# --- Exemplo Max-Heap (Usando -1) ---
max_heap = []
heapq.heappush(max_heap, -10) # Armazena negativo
heapq.heappush(max_heap, -1)
heapq.heappush(max_heap, -5)
# Maior elemento (mais próximo de 0 no caso dos negativos)
print(-heapq.heappop(max_heap)) # Saída: 10
