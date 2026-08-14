/* ************************************************************************** */
/*                                                                            */
/*                                                                   /::0=|   */
/*   render.h                                     ,: \"::::::.....   : +:0:   */
/*                                                 #0 ,             :, ::@:   */
/*   By: c0dekiwi <c0dekiwi.dev@proton.me>         +@ : ft_mage_noir|* :::0   */
/*                                                  [':             $@ (::'   */
/*   Created: 2026/08/14 18:23:06 by c0dekiwi      (@               {* :`@    */
/*   Updated: 2026/08/14 18:34:48 by c0dekiwi       : : adeliz      ;* ::0}   */
/*                                                  0 : whilebreak  '* ):@;   */
/*                                                  O'  c0dekiwi     * ::0;   */
/*                                                  O':           `  - {:@`   */
/*                                                  )'  `,          .-,/:'}   */
/*                                                  @'0.::::0:::::*'00;:'/    */
/*                                                 :@+{000~~BW.K DM.R/@-      */
/*                                                  \"`               $*      */
/*                                                                            */
/* ************************************************************************** */

#ifndef RENDER_H
# define RENDER_H

# include "s_vec2.h"
# include "e_player.h"

void	putstr(char *str);
void	init_display(void);
void	end_display(void);
void	display_board(char b[3][3], t_vec2 c);
void	display_winner(char board[3][3], t_player player);

#endif // RENDER_H
