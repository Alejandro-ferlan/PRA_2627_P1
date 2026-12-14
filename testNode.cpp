#include <iostream>
#include "Node.h"

int main() {
    // Secuencia enlazada P -> R -> A
    Node<char>* a = new Node<char>('A');
    Node<char>* r = new Node<char>('R', a);
    Node<char>* p = new Node<char>('P', r);

    std::cout << "Secuencia: ";
    Node<char>* aux = p;
    while (aux != nullptr) {
        std::cout << *aux << " ";
        aux = aux->next;
    }
    std::cout << std::endl;

    delete p;
    delete r;
    delete a;
    return 0;
}
