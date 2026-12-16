#include <iostream>
#include "Node.h"

int main() {
    Node<char>* first = new Node<char>('A');
    first = new Node<char>('R', first);
    first = new Node<char>('P', first);

    std::cout << "Secuencia: ";
    for (Node<char>* aux = first; aux != nullptr; aux = aux->next) {
        std::cout << *aux << " ";
    }
    std::cout << std::endl;

    while (first != nullptr) {
        Node<char>* aux = first->next;
        delete first;
        first = aux;
    }

    return 0;
}
