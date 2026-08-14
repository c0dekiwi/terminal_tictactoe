/* ************************************************************************** */
/*                                                                            */
/*                                                                   /::0=|   */
/*   game_over.c                                  ,: \"::::::.....   : +:0:   */
/*                                                 #0 ,             :, ::@:   */
/*   By: c0dekiwi <c0dekiwi.dev@proton.me>         +@ : ft_mage_noir|* :::0   */
/*                                                  [':             $@ (::'   */
/*   Created: 2026/08/14 18:18:20 by c0dekiwi      (@               {* :`@    */
/*   Updated: 2026/08/14 18:21:21 by c0dekiwi       : : aziliz      ;* ::0}   */
/*                                                  0 : whilebreak  '* ):@;   */
/*                                                  O'  c0dekiwi     * ::0;   */
/*                                                  O':           `  - {:@`   */
/*                                                  )'  `,          .-,/:'}   */
/*                                                  @'0.::::0:::::*'00;:'/    */
/*                                                 :@+{000~~BW.K DM.R/@-      */
/*                                                  \"`               $*      */
/*                                                                            */
/* ************************************************************************** */

#include <ctype.h>

#include "e_player.h"

bool	is_line_filled(char board[3][3], int i, char c)
{
	bool	r;
	int		k;

	r = true;
	k = -1;
	while (++k < 3 && r)
		r = board[i][k] == c;
	k = -1;
	while (r && ++k < 3)
		board[i][k] = toupper(board[i][k]);
	if (r)
		return (true);
	k = -1;
	while (++k < 3)
		if (board[k][i] != c)
			return (false);
	k = -1;
	while (++k < 3)
		board[k][i] = toupper(board[k][i]);
	return (true);
}

bool	is_diag_filled(char board[3][3], char c)
{
	int		i;
	bool	r;

	r = true;
	i = -1;
	while (++i < 3 && r)
		r = board[i][i] == c;
	i = -1;
	while (r && ++i < 3)
		board[i][i] = toupper(board[i][i]);
	if (r)
		return (true);
	i = -1;
	while (++i < 3)
		if (board[2 - i][i] != c)
			return (false);
	i = -1;
	while (++i < 3)
		board[2 - i][i] = toupper(board[2 - i][i]);
	return (true);
}

bool	game_over(char board[3][3], t_player *player)
{
	char	control;
	int		x;
	int		y;

	control = 'x';
	if (*player)
		control = 'o';
	if (is_diag_filled(board, control))
		return (true);
	x = -1;
	while (++x < 3)
		if (is_line_filled(board, x, control))
			return (true);
	y = -1;
	while (++y < 3)
	{
		x = -1;
		while (++x < 3)
			if (board[y][x] != 'x' && board[y][x] != 'o')
				return (false);
	}
	*player = DRAW;
	return (true);
}
