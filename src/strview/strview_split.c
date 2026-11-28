/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   strview_split.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abronner <abronner@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 15:23:25 by abronner          #+#    #+#             */
/*   Updated: 2026/11/28 15:35:35 by abronner         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_strview.h"

/*!
 * @brief Split's a string view into two at the first delimiter encountered.
 * @param `sv` The string view to be split.
 * @param `delim` The delimter to split the strview at.
 *
 * @return Returns a new string view, starting after the delimiter.
 *
 * If the delimiter was'nt encountered a string view of length 0 will be
 * returned.
 */
t_strview	split_delim_strview(t_strview *sv, char delim)
{
	int		pos;
	int		len;
	char	*str;

	pos = 0;
	str = sv->str;
	while (pos < sv->len && str[pos] && str[pos] != delim) {
		++pos;
	}
	len = sv->len - pos;
	sv->len = pos;
	return ((t_strview){str + pos, len});
}

/*!
 * @brief Split's a string view into two at the first positive fn(char) call.
 * @param `sv` The string view to be split.
 * @param `fn` A function used to test each character in the string view.
 *
 * @return Returns a new string view, starting after the first positive fn call.
 *
 * If `fn` never was positive for the string view, a string view of length 0
 * will be returned.
 *
 * Example: Split on whitespace
 *	split_strview(sv, ft_isspace);
 */
t_strview	split_fn_strview(t_strview *sv, int (*fn)(int))
{
	int		pos;
	int		len;
	char	*str;

	pos = 0;
	str = sv->str;
	while (pos < sv->len && str[pos] && !fn(str[pos])) {
		++pos;
	}
	len = sv->len - pos;
	sv->len = pos;
	return ((t_strview){str + pos, len});
}
