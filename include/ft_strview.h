/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strview.h                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abronner <abronner@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 15:19:30 by abronner          #+#    #+#             */
/*   Updated: 2026/11/28 16:57:55 by abronner         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_STRVIEW_H
# define FT_STRVIEW_H

typedef struct	s_strview {
	char	*str;
	int		len;
}				t_strview;

/* -------- SPLIT ----------------------------------------------------------- */

t_strview	split_delim_strview(t_strview *sv, char delim);
t_strview	split_fn_strview(t_strview *sv, int (*fn)(int));

/* -------- TRIM - CHARACTER ------------------------------------------------ */

t_strview	right_trim_c_strview(t_strview *sv, char c);
t_strview	left_trim_c_strview(t_strview *sv, char c);
t_strview	trim_c_strview(t_strview *sv, char c);

/* -------- TRIM - FUNCTION ------------------------------------------------- */

t_strview	right_trim_fn_strview(t_strview *sv, int (*fn)(char));
t_strview	left_trim_fn_strview(t_strview *sv, int (*fn)(char));
t_strview	trim_fn_strview(t_strview *sv, int (*fn)(char));

#endif /* end of: FT_STRVIEW_H */
