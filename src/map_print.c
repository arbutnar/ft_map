#include "ft_map.h"

void    print_pair(void *item) {
    if (item == NULL)
        return;
    t_pair *map = (t_pair *)item;
    printf("KEY: %s, VAL: %s\n", (char *)map->key, (char *)map->value);
}

void    map_print(t_btree *map) {
    btree_print(map, print_pair);
}

