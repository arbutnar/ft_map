#include "ft_map.h"

t_pair  *map_create_pair(const void *key, const void *value) {
    t_pair   *pair;

    pair = (t_pair *)malloc(sizeof(t_pair));
    pair->key = key;
    pair->value = value;

    return pair;
}

// int main() {
//     t_pair *pair = map_create_pair("arianna", "matteo");
// }
