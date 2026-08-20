#include "ft_map.h"

const void *map_get(t_btree *map, void *key, int (*cmp)(void *, void *)) {
    t_pair  *pair;

    pair = btree_search_item(map, key, cmp);
    if (pair == NULL)
        return NULL;

    return pair->value;
}
