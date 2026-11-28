/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   strview_trim_fn.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abronner <abronner@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 16:59:05 by abronner          #+#    #+#             */
/*   Updated: 2026/11/28 17:13:27 by abronner         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_strview.h"

/*!
 * @brief Returns a string view with all characters returning true when passed
 *  to `fn` on the right cut off.
 * @param `sv` The original string view.
 * @param `fn` The function returning true on all charcters to trim.
 * @return A new string view with it's origin after the last char returning true
 *	when passed to `fn` encountered.
 *
 * Does not modify the original string view.
 */
t_strview	right_trim_fn_strview(t_strview *sv, int (*fn)(char)) {
	char	*str;
	int		pos;

	str = sv->str;
	pos = 0;
	while (pos < sv->len && fn(str[pos])) {
		++pos;
	}
	return ((t_strview){str + pos, sv->len - pos});
}

/*!
 * @brief Returns a string view with all characters returning true when passed
 *	to `fn` on the left cut off.
 * @param `sv` The original string view.
 * @param `fn` The function returning true on all charcters to trim.
 * @return A new string view with it's length limited to the char before the
 *	last encountered char `c` from the end of the string view.
 *
 * Does not modify the original string view.
 */
t_strview	left_trim_fn_strview(t_strview *sv, int (*fn)(char)) {
	char	*str;
	int		len;

	str = sv->str;
	len = sv->len;
	while (len && fn(str[len])) {
		--len;
	}
	return ((t_strview){str, len});
}

/*!
 * @brief Returns a string view with all characters returning true when passed
 *	to `fn` on the left and right cut off.
 * @param `sv` The original string view.
 * @param `fn` The function returning true on all charcters to trim.
 * @return A new string view with it's origin after the last char returning true
 *	when passed to `fn` encountered and it's length limited to the char before
 *	the last encountered char returning true when passed to `fn` from the end of
 *	the string view.
 *
 * Does not modify the original string view.
 */
t_strview	trim_fn_strview(t_strview *sv, int (*fn)(char)) {
	t_strview	ret;

	ret = left_trim_fn_strview(sv, fn);
	return (right_trim_fn_strview(&ret, fn));
}

