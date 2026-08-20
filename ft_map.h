#ifndef FT_MAP_H
# define FT_MAP_H

# include "../ft_btree/ft_btree.h"

typedef struct s_pair {
    const void  *key;
    const void  *value;
} t_pair;

t_pair      *map_create_pair(const void *key, const void *value);
void        map_insert(t_btree **map, const void *key, const void *value, int (*cmp)(void *, void *));
void        map_insert_pairs(t_btree **map, t_pair *pairs, int size, int (*cmp)(void *, void *));
t_btree     *map_create_from_pairs(t_pair *pairs, int size, int (*cmp)(void *, void *));
void        map_apply(t_btree *map, void (*applyf)(void *));
void        map_clear(t_btree *map, void (*free_fct)(void *));
const void  *map_get(t_btree *map, void *key, int (*cmp)(void *, void *));
void        map_print(t_btree *map);

int map_cmp_int(void* pair, void* key);
int map_cmp_char(void* pair, void* key);
int map_cmp_str(void* pair, void* key);
int map_cmp_pair_str(void* pair1, void* pair2);

#endif