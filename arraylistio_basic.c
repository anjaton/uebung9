#include "arraylistio_core.h"
#include "arraylistio_basic.h"

void list_resize(ArrayList *list, int amount)
{
    list->capacity += amount;
    list->contents = realloc(list->contents, list->capacity * sizeof(int));
}
void list_append(ArrayList *list, int elem)
{
    list_resize(list, 1);
    list->contents[list->capacity - 1] = elem;
}
int list_remove(ArrayList *list, size_t index)
{

    int return_ele = list->contents[index];
    for (size_t idx = index; idx < list->capacity - 1; idx++)
    {
        list->contents[idx] = list->contents[idx + 1];
    }
    list_resize(list, -1);
    return return_ele;
}

void list_free(ArrayList *list)
{
    free(list->contents);
    free(list);
}