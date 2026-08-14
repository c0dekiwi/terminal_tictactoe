/* ************************************************************************** */
/*                                                                            */
/*                                                                   /::0=|   */
/*   main.c                                       ,: \"::::::.....   : +:0:   */
/*                                                 #0 ,             :, ::@:   */
/*   By: c0dekiwi <c0dekiwi.dev@proton.me>         +@ : ft_mage_noir|* :::0   */
/*                                                  [':             $@ (::'   */
/*   Created: 2026/08/13 19:31:43 by c0dekiwi      (@               {* :`@    */
/*   Updated: 2026/08/14 18:34:03 by c0dekiwi       : : aziliz      ;* ::0}   */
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
#include <unistd.h>
#include <string.h>
#include <stdio.h>

#include "s_vec2.h"
#include "e_player.h"

#include "term.h"
#include "render.h"
#include "game_over.h"

void	move_cursor(t_vec2 *cursor, char control)
{
	if (control == 'h')
		--cursor->x;
	else if (control == 'j')
		++cursor->y;
	else if (control == 'k')
		--cursor->y;
	else if (control == 'l')
		++cursor->x;
	if (cursor->x < 0)
		cursor->x = 0;
	else if (cursor->x >= 3)
		cursor->x = 2;
	if (cursor->y < 0)
		cursor->y = 0;
	else if (cursor->y >= 3)
		cursor->y = 2;
}

bool	do_move(char board[3][3], t_vec2 *cursor, t_player *player)
{
	if (tolower(board[cursor->y][cursor->x]) == 'o'
		|| tolower(board[cursor->y][cursor->x]) == 'x')
		return (false);
	if (*player)
		board[cursor->y][cursor->x] = 'o';
	else
		board[cursor->y][cursor->x] = 'x';
	if (game_over(board, player))
	{
		cursor->x = -1;
		return (true);
	}
	*player = !*player;
	return (false);
}

bool	game_loop(char board[3][3], t_player *player)
{
	char		buf[4];
	t_vec2		cursor;

	cursor = (t_vec2){0};
	display_board(board, cursor);
	buf[0] = 0;
	while (buf[0] != '\n')
	{
		memset(buf, 0, 4);
		if (read(0, buf, 3) >= 0)
		{
			move_cursor(&cursor, buf[0]);
			if (buf[0] == ' ')
				if (do_move(board, &cursor, player))
					return (true);
			display_board(board, cursor);
		}
	}
	return (false);
}

int	main(void)
{
	t_term		term;
	char		board[3][3];
	t_player	player;

	term = (t_term){0};
	term_set_noncanon(&term);
	init_display();
	player = PLAYER_X;
	if (game_loop(board, &player))
		display_winner(board, player);
	end_display();
	term_reset_flags(&term);
	return (0);
}
