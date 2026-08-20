#include "ft_map.h"

t_btree* map_create_from_pairs(t_pair* pairs, int size, int (*cmp)(void*, void*)) {
    t_btree* map;

    map = NULL;
    map_insert_pairs(&map, pairs, size, cmp);

    return map;
}
