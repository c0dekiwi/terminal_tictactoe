/* ************************************************************************** */
/*                                                                            */
/*                                                                   /::0=|   */
/*   render.c                                     ,: \"::::::.....   : +:0:   */
/*                                                 #0 ,             :, ::@:   */
/*   By: c0dekiwi <c0dekiwi.dev@proton.me>         +@ : ft_mage_noir|* :::0   */
/*                                                  [':             $@ (::'   */
/*   Created: 2026/08/14 18:21:53 by c0dekiwi      (@               {* :`@    */
/*   Updated: 2026/08/14 19:06:37 by c0dekiwi       : : aziliz      ;* ::0}   */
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

#include "s_vec2.h"
#include "e_player.h"

void	putstr(char *str)
{
	write(1, str, strlen(str));
}

//void	putnbr(int n)
//{
//	if (n / 10)
//		putnbr(n / 10);
//	else if (n < 0)
//		write(1, "-", 1);
//	if (n < 0)
//		write(1, (char []){'0' - n % 10}, 1);
//	else
//		write(1, (char []){n % 10 + '0'}, 1);
//}

void	init_display(void)
{
	putstr("\033[?25l"
		"+--+--+--+\n"
		"|  |  |  |\n"
		"|  |  |  |\n"
		"+--+--+--+\n"
		"|  |  |  |\n"
		"|  |  |  |\n"
		"+--+--+--+\n"
		"|  |  |  |\n"
		"|  |  |  |\n"
		"+--+--+--+\n"
		"\033[10A");
}

void	end_display(void)
{
	putstr("\033[0G\033[K\033[?25h");
}

// X: putstr("\u2572 \u2571\033[3D\033[B \u2573 \033[3D\033[B\u2571 \u2572");
// O: putstr("\033(0\x6c\x71\x6b\033[3D\033[B\x78"
// " \x78\033[3D\033[B\x6d\x71\x6a\033(B");
//  : putstr("   \033[3D\033[B   \033[3D\033[B   ");
#define SYMBOL_X "\xe2\x95\xb2\xe2\x95\xb1\033[2D\033[B\xe2\x95\xb1\xe2\x95\xb2"
#define SYMBOL_O "\033(0\x6c\x6b\033[2D\033[B\x6d\x6a\033(B"

void	display_board(char b[3][3], t_vec2 c)
{
	int	y;
	int	x;

	putstr("\0337\033[B\033[C");
	y = -1;
	while (++y < 3)
	{
		x = -1;
		while (++x < 3)
		{
			if (isupper(b[y][x]) || (x == c.x && y == c.y))
				putstr("\033[7m");
			if (tolower(b[y][x]) == 'x')
				putstr(SYMBOL_X);
			else if (tolower(b[y][x]) == 'o')
				putstr(SYMBOL_O);
			else
				putstr("  \033[2D\033[B  ");
			if (isupper(b[y][x]) || (x == c.x && y == c.y))
				putstr("\033[27m");
			putstr("\033[C\033[A");
		}
		putstr("\033[9D\033[3B");
	}
	putstr("\0338");
}

void	display_winner(char board[3][3], t_player player)
{
	display_board(board, (t_vec2){.x = -1});
	putstr("\033[10B\033[0G");
	if (player == PLAYER_X)
		putstr("Player X wins!\n");
	else if (player == PLAYER_O)
		putstr("Player O wins!\n");
	else
		putstr("Draw...\n");
}
