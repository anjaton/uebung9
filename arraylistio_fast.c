#include "arraylistio_core.h"
#include "arraylistio_fast.h"

void fast_list_resize(ArrayList *list, int what)
{

    if (what)
    {
        if (list->capacity == 0)
            list->capacity = 1;
        list->capacity *= 2;
    }

    if (what == 0)

        list->capacity /= 2;
    list->contents = realloc(list->contents, list->capacity * sizeof(int));
}
void fast_list_append(ArrayList *list, int elem)
{
    if (list->capacity <= list->occupied)
        fast_list_resize(list, 1);
    list->contents[list->occupied - 1] = elem;
    list->occupied++;
}
int fast_list_remove(ArrayList *list, size_t index)
{
    int return_ele = list->contents[index];
    for (size_t idx = index; idx < list->occupied - 1; idx++)
    {
        list->contents[idx] = list->contents[idx + 1];
    }
    list->contents[list->occupied] = 0;
    list->occupied--;
    if (list->capacity / 2 > list->occupied)
        fast_list_resize(list, 0);
    return return_ele;
}
