/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ottouije <ottouije@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 16:43:27 by ottouije          #+#    #+#             */
/*   Updated: 2026/12/19 16:46:39 by ottouije         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdio.h> //remove before push
# include <stdlib.h>
# include <unistd.h>

typedef struct s_node
{
	int				value;
	int				rank;
	struct s_node	*next;
}					t_node;

# define SIMPLE 1
# define MEDIUM 2
# define COMPLEX 3
# define ADAPTIVE 4

typedef struct p_stack
{
	t_node			*head;
	int				size;
}					t_stack;

int					is_valid_num(char *str);
int					has_duplicates(int *arr, int size);
int					count_num(int argc, char **argv, int start);
int					process_args(char *argv, int *arr, int *index);
int					*get_numbers(int argc, char **argv, int *size, int start);
int					check_flags(int argc, char **argv);
t_node				*new_node(int value);
void				add_back(t_stack *stack, t_node *node);
int					do_stack(t_stack *a, int *arr, int size);
void				free_all(t_stack *stack);
float				this_is_disorder(int *arr, int size);
void				assign_rank(t_stack *a);
void				op_swap(t_stack *a, t_stack *b);
void				op_push_a(t_stack *a, t_stack *b);
void				op_push_b(t_stack *a, t_stack *b);
void				op_rotate_a(t_stack *a);
void				op_rotate_b(t_stack *b);
void				op_rotate_rr(t_stack *a, t_stack *b);
void				rrotate_a(t_stack *a);
void				rrotate_b(t_stack *b);
void				rrotate_both(t_stack *a, t_stack *b);
int					find_rank(t_stack *a, int rank);
int					is_sorted(t_stack *a);
void				move(t_stack *a, int rank);
void				simple_sort(t_stack *a, t_stack *b);
int					calculate_chunk_size(int size);
void				push_chunk(t_stack *a, t_stack *b, int start, int end);
void				select_algorithm(t_stack *a, t_stack *b, int mode,
						float disorder);
int					get_mode(int argc, char **argv);
void				medium_sort(t_stack *a, t_stack *b);
int					get_insert_position(t_stack *b, int rank);
void				insert_rank_b(t_stack *a, t_stack *b, int rank);
void				rotate_to_position(t_stack *b, int pos);
int					find_max_index(t_stack *b, int chunk_size);
void				push_max_to_a(t_stack *a, t_stack *b, int index);
void				radix_sort(t_stack *a, t_stack *b);
void				radix_pass(t_stack *a, t_stack *b, int bit);
int					get_max_bits(int size);
int					ft_atoi(const char *nptr);
int					ft_strcmp(const char *s1, const char *s2);
void				*ft_memcpy(void *dest, const void *src, size_t n);
int					swap(t_stack *stack);
int					rotate(t_stack *stack);
int					rrotate(t_stack *stack);
int					push(t_stack *src, t_stack *dst);
#endif