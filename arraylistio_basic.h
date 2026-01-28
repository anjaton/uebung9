#ifndef ARRAYLISTIO_BASIC
#define ARRAYLISTIO_BASIC
#include "arraylistio_core.h"

void list_resize(ArrayList *list, int amount);
void list_append(ArrayList *list, int elem);
int list_remove(ArrayList *list, size_t index);
void list_free(ArrayList *list);

#endif