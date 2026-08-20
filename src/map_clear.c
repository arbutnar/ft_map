#include "ft_map.h"

void    map_clear(t_btree *map, void (*free_func)(void *)) {
    btree_apply_postorder(map, free_func);
    btree_clear(map);
}

// void    free_pair(void *item) {
//     free((t_pair *)item);
// }

// int main() {
//     t_pair  pairs[] = {
//         { "key2", "value2" },
//         { "key1", "value1" },
//         { "key3", "value3" },
//     };
//     t_btree *map = map_create_from_pairs(pairs, 3, map_cmp_pair_str);

//     map_print(map);
//     map_clear(map, free_pair);
// }
