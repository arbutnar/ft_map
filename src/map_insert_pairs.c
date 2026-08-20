#include "ft_map.h"

void map_insert_pairs(t_btree **map, t_pair *pairs, int size, int (*cmp)(void *, void *)) {
    for (int i = 0; i < size; i++)
        map_insert(map, pairs[i].key, pairs[i].value, cmp);
}
