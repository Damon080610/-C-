#include "personbooks.h"

int exist(personbooks* abs ,string names) {
        person* current = abs->head;
        int i = 0;
        while (current != nullptr) {
                if (current->n_Name == names) {
                        return i;
                }
                current = current->next;
                i++;
        }
        return -1;
}
