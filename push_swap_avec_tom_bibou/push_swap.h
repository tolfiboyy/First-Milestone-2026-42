/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tolfiboyy <tolfiboyy@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/11 17:06:18 by lucifer          #+#    #+#             */
/*   Updated: 2026/05/18 18:01:17 by tolfiboyy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# ifndef ARG
#  define ARG
# endif

# include "ft_printf.h"
# include <stddef.h>
# include <stdlib.h>
# include <unistd.h>

typedef enum s_strategy
{
	ADAPTIVE,
	SIMPLE,
	MEDIUM,
	COMPLEX
}					t_strategy;

typedef struct s_operations
{
	int				sa;
	int				sb;
	int				ss;
	int				pa;
	int				pb;
	int				ra;
	int				rb;
	int				rr;
	int				rra;
	int				rrb;
	int				rrr;
	int				total;
}					t_operations;
typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*next;
	struct s_node	*prev;
}					t_node;

typedef struct s_stack
{
	struct s_node	*first;
	struct s_node	*last;
	int				size;
}					t_stack;

typedef struct s_global
{
	int				*tab;
	int				flag;
	int				size;
	int				bench;
	float			disorder;
	t_stack			a;
	t_stack			b;
	t_strategy		strategy;
	t_strategy		used_strategy;
	t_operations	stats;
}					t_global;

// Parsing
char				**ft_split(char const *s);
char				*copy_word(const char *s, int startw, int endw);
char				*ft_join_all_args(char **av, int ac);
char				*ft_strjoin(char const *s1, char const *s2);
int					*ft_split_to_atoi(char **split, int size);
int					count_words(const char *s);
int					fill_tab(char **tab, const char *s, int startw, int endw);
int					ft_is_it_duplicate(int *tab, int size);
int					ft_parse_args(char **av, int ac, int **tab, int *size);
int					ft_valid_input(char *av);
int					is_space(char c);
long				ft_atol(const char *nptr);
size_t				ft_strlen(const char *str);
void				free_split(char **tab);
void				free_split_fail(char **tab, int j);
// Stack
void				init_stack(t_stack *stack);
int					fill_stack(int *tab, int size, t_stack *a);
t_node				*new_node(int value);
void				assign_index(t_stack *a);
void				free_stack(t_stack *x);
void				ft_bzero(void *s, size_t n);

// Bench
char				*get_strategy(t_strategy strategy);
char				*get_strategy_name(t_strategy strategy);
void				ft_print_bench(t_global *glb);

// Operations
int					push_stack(t_stack *src, t_stack *dest);
void				pb(t_stack *a, t_stack *b, t_global *glb);
void				pa(t_stack *a, t_stack *b, t_global *glb);
int					swap_stack(t_stack *src);
void				sa(t_stack *a, t_global *glb);
void				sb(t_stack *b, t_global *glb);
void				ss(t_stack *a, t_stack *b, t_global *glb);
int					rotate_stack(t_stack *src);
void				ra(t_stack *a, t_global *glb);
void				rb(t_stack *b, t_global *glb);
void				rr(t_stack *a, t_stack *b, t_global *glb);
int					reverse_rotate_stack(t_stack *src);
void				rra(t_stack *a, t_global *glb);
void				rrb(t_stack *b, t_global *glb);
void				rrr(t_stack *a, t_stack *b, t_global *glb);

// Manual_sort
float				compute_disorder(t_stack *a);
int					is_sorted(t_stack *x);
void				small_sort(t_stack *a, t_stack *b, t_global *glb);
int					get_min_pos(t_stack *a);
void				move_min_top(t_stack *a, t_global *glb);
void				sort_two(t_stack *a, t_global *glb);
void				sort_three(t_stack *a, t_global *glb);
void				sort_four(t_stack *a, t_stack *b, t_global *glb);
void				sort_five(t_stack *a, t_stack *b, t_global *glb);

// Mode choosing
int					ft_get_mode(char *arg, t_strategy *strategy);
int					ft_strncmp(const char *s1, const char *s2, size_t n);

// Sorting algo
void				complex_sort(t_stack *a, t_stack *b, t_global *glb);
void				medium_sort(t_stack *a, t_stack *b, t_global *glb);
void				simple_sort(t_stack *a, t_stack *b, t_global *glb);
void				adaptive_sort(t_stack *a, t_stack *b, t_global *glb);
void				move_pos_to_top_a(t_stack *a, int pos, t_global *glb);
void				move_pos_to_top_b(t_stack *b, int pos, t_global *glb);
int					find_insert_position(t_stack *a, int index);
int					get_min_index(t_stack *a);
int					get_max_index(t_stack *a);

#endif
