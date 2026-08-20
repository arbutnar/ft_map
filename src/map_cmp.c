#include "ft_map.h"

int map_cmp_int(void* pair, void* key) {
    return *((int*)((t_pair*)pair)->key) - *((int*)key);
}

int map_cmp_char(void* pair, void* key) {
    return *((char*)((t_pair*)pair)->key) - *((char*)key);
}

int map_cmp_str(void* pair, void* key) {
    return strcmp(((char*)((t_pair*)pair)->key), (char*)key);
}

int map_cmp_pair_str(void* pair1, void* pair2) {
    return strcmp(((char*)((t_pair*)pair1)->key), ((char*)((t_pair*)pair2)->key));
}