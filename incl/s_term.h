/* ************************************************************************** */
/*                                                                            */
/*                                                                   /::0=|   */
/*   s_term.h                                     ,: \"::::::.....   : +:0:   */
/*                                                 #0 ,             :, ::@:   */
/*   By: c0dekiwi <c0dekiwi.dev@proton.me>         +@ : ft_mage_noir|* :::0   */
/*                                                  [':             $@ (::'   */
/*   Created: 2026/08/12 15:22:47 by c0dekiwi      (@               {* :`@    */
/*   Updated: 2026/08/14 18:14:40 by c0dekiwi       : : adeliz      ;* ::0}   */
/*                                                  0 : whilebreak  '* ):@;   */
/*                                                  O'  c0dekiwi     * ::0;   */
/*                                                  O':           `  - {:@`   */
/*                                                  )'  `,          .-,/:'}   */
/*                                                  @'0.::::0:::::*'00;:'/    */
/*                                                 :@+{000~~BW.K DM.R/@-      */
/*                                                  \"`               $*      */
/*                                                                            */
/* ************************************************************************** */

#ifndef S_TERM_H
# define S_TERM_H

# include <termios.h>

typedef struct s_term
{
	struct termios	mode;
	int				fd;
	int				orig_flags;
	int				fflags;
}	t_term;

#endif // T_TERM_H
