/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amoine <amoine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 13:02:57 by username          #+#    #+#             */
/*   Updated: 2026/11/06 15:39:13 by amoine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

function compute_disorder(stack a) :
mistakes = 0
total_pairs = 0
for i from 0 to size(a) - 1 :
	for j from i + 1 to size(a) - 1 :
	total_pairs += 1
if a[i] > a[j] :
	mistakes += 1
return (mistakes / total_pairs);

float	compute_disorder(stack a)
{
	float	mistakes;
	float	total_pairs;

	mistakes = 0;
	total_pairs = 0;
}
