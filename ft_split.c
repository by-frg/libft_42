/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fdos-rei <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/05 15:28:50 by fdos-rei          #+#    #+#             */
/*   Updated: 2026/05/05 15:28:52 by fdos-rei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static unsigned int	count_words(char const *s, char c)
{
	unsigned int	i;
	unsigned int	n;

	i = 0;
	n = 0;
	while (s[i])
	{
		if (s[i] != c && (i == 0 || s[i - 1] == c))
		{
			n += 1;
			i++;
		}
		else
			i++;
	}
	return (n);
}

static void	free_array(char **array, unsigned int j)
{
	unsigned int	i;

	i = 0;
	while (i < j)
		free(array[i++]);
	free(array);
}

static void	cpyar(char const *s, char *arstr, unsigned int ws, unsigned int we)
{
	unsigned int	k;

	k = 0;
	while (k < (we - ws))
	{
		arstr[k] = s[ws + k];
		k++;
	}
	arstr[k] = '\0';
}

static int	split_ar(char const *s, char **array, unsigned int words, char c)
{
	unsigned int	ws;
	unsigned int	we;
	unsigned int	j;

	ws = 0;
	j = 0;
	while (j < words)
	{
		while (s[ws] == c)
			ws++;
		we = ws;
		while (s[we] != c && s[we] != '\0')
			we++;
		array[j] = malloc(we - ws + 1);
		if (array[j] == NULL)
		{
			free_array(array, j);
			return (-1);
		}
		cpyar(s, array[j], ws, we);
		ws = we;
		j++;
	}
	array [j] = NULL;
	return (0);
}

char	**ft_split(char const *s, char c)
{
	char			**array;
	unsigned int	words;
	int				ret;

	if (s == NULL)
		return (NULL);
	words = count_words(s, c);
	array = malloc((words + 1) * sizeof(char *));
	if (array == NULL)
		return (NULL);
	ret = split_ar(s, array, words, c);
	if (ret == -1)
		return (NULL);
	else
		return (array);
}
/* #include <stdio.h>
int main ()
{
	char **result;
	unsigned int i = 0;

	result = ft_split("##Hello#World#", '#');
	while (result[i])
	{
		printf("%s\n", result[i]);
		free(result[i]);
		i++;
	}
	free(result);
	return (0);
} */