/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_error.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afont <afont@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/05 11:13:12 by afont             #+#    #+#             */
/*   Updated: 2026/01/13 09:05:06 by afont            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/woody.h"

void	ft_error(t_data *data, char *msg)
{
	char	*error_msg;

	error_msg = ft_strjoin("[ERROR] ", msg);
	printf("[ERROR] %s\n", msg);
	free(error_msg);
	ft_clean(data);
	exit(1);
}

void	ft_clean(t_data *data)
{
	if (!data)
		exit(1);
	if (data->fd >= 0)
		close(data->fd);
	if (data->base_map)
		munmap(data->base_map, data->map_size);
	free(data);
}