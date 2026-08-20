#include "ft_map.h"

void    map_insert(t_btree **map, const void *key, const void *value, int (*cmp)(void *, void *)) {
    t_pair  *pair;

    pair = map_create_pair(key, value);
    btree_insert_data(map, pair, cmp);
}

// int main() {
//     t_btree *map = NULL;

//     map_insert(&map, "key2", "value2", map_cmp_pair_str);
//     map_insert(&map, "key1", "value1", map_cmp_pair_str);
//     map_print(map);
// }
