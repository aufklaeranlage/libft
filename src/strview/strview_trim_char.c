/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   strview_trim_char.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abronner <abronner@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 16:59:05 by abronner          #+#    #+#             */
/*   Updated: 2026/11/28 17:09:05 by abronner         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_strview.h"

/*!
 * @brief Returns a string view with all char 'c' on the right cut off.
 * @param `sv` The original string view.
 * @param `c` The character to trim.
 * @return A new string view with it's origin after the last char 'c'
 *	encountered.
 *
 * Does not modify the original string view.
 */
t_strview	right_trim_c_strview(t_strview *sv, char c) {
	char	*str;
	int		pos;

	str = sv->str;
	pos = 0;
	while (pos < sv->len && str[pos] == c) {
		++pos;
	}
	return ((t_strview){str + pos, sv->len - pos});
}

/*!
 * @brief Returns a string view with all char 'c' on the left cut off.
 * @param `sv` The original string view.
 * @param `c` The character to trim.
 * @return A new string view with it's length limited to the char before the
 *	last encountered char `c` from the end of the string view.
 *
 * Does not modify the original string view.
 */
t_strview	left_trim_c_strview(t_strview *sv, char c) {
	char	*str;
	int		len;

	str = sv->str;
	len = sv->len;
	while (len && str[len] == c) {
		--len;
	}
	return ((t_strview){str, len});
}

/*!
 * @brief Returns a string view with all char 'c' on the left and right cut off.
 * @param `sv` The original string view.
 * @param `c` The character to trim.
 * @return A new string view with it's origin after the last char 'c'
 *	encountered and it's length limited to the char before the last encountered
 *	char `c` from the end of the string view.
 *
 * Does not modify the original string view.
 */
t_strview	trim_c_strview(t_strview *sv, char c) {
	t_strview	ret;

	ret = left_trim_c_strview(sv, c);
	return (right_trim_c_strview(&ret, c));
}

