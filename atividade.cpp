#include <iostream>
#include <vector>
#include <string>

class OrderedMaxPQ {
public:
    std::vector<int> array;

    void insert(int item) {
        if (array.empty()) {
            array.push_back(item);
            return;
        }

        bool inserido_maior = false;
        for (size_t i = 0; i < array.size(); ++i) {
            if (array[i] > item) {
                array.insert(array.begin() + i, item);
                inserido_maior = true;
                break;
            }
        }

        if (!inserido_maior) {
            array.push_back(item);
        }
    }

    int delMax() {
        if (array.empty()) return -1;
        int val = array[0];
        array.erase(array.begin());
        return val;
    }
};

class OrderedMinPQ {
public:
    std::vector<int> array;

    void insert(int item) {
        if (array.empty()) {
            array.push_back(item);
            return;
        }

        bool inserido_menor = false;
        for (size_t i = 0; i < array.size(); ++i) {
            if (array[i] < item) {
                array.insert(array.begin() + i, item);
                inserido_menor = true;
                break;
            }
        }

        if (!inserido_menor) {
            array.push_back(item);
        }
    }

    int delMin() {
        if (array.empty()) return -1;
        int val = array[0];
        array.erase(array.begin());
        return val;
    }
};


void printArray(const std::vector<int>& arr) {
    std::cout << "[";
    for (size_t i = 0; i < arr.size(); ++i) {
        std::cout << arr[i] << (i == arr.size() - 1 ? "" : ", ");
    }
    std::cout << "]";
}

int main() {
    OrderedMaxPQ pq;
    OrderedMinPQ pq_M;
    std::string escolha;

    while (true) {
        std::cout << "\nDigite [1] para MaxPQ, [2] para MinPQ ou [S] para sair: ";
        if (!(std::cin >> escolha)) break;

        if (escolha == "S" || escolha == "s") {
            std::cout << "Encerrando o programa." << std::endl;
            break;
        }

        if (escolha == "1" || escolha == "2") {
            std::string item_str;
            std::cout << "Digite um numero: ";
            std::cin >> item_str;

            try {
                int num = std::stoi(item_str);
                if (escolha == "1") {
                    pq.insert(num);
                    std::cout << "Array da MaxPQ: ";
                    printArray(pq.array);
                    std::cout << std::endl;
                } else {
                    pq_M.insert(num);
                    std::cout << "Array da MinPQ: ";
                    printArray(pq_M.array);
                    std::cout << std::endl;
                }
            } catch (...) {
                std::cout << "Erro: Digite um numero valido." << std::endl;
            }
        } else {
            std::cout << "Entrada inválida. Por favor, digite 1 para MaxPQ ou 2 para MinPQ." << std::endl;
        }
    }

    return 0;
}