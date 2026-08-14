/* ************************************************************************** */
/*                                                                            */
/*                                                                   /::0=|   */
/*   term.c                                       ,: \"::::::.....   : +:0:   */
/*                                                 #0 ,             :, ::@:   */
/*   By: c0dekiwi <c0dekiwi.dev@proton.me>         +@ : ft_mage_noir|* :::0   */
/*                                                  [':             $@ (::'   */
/*   Created: 2026/08/12 15:30:50 by c0dekiwi      (@               {* :`@    */
/*   Updated: 2026/08/14 18:25:04 by c0dekiwi       : : adeliz      ;* ::0}   */
/*                                                  0 : whilebreak  '* ):@;   */
/*                                                  O'  c0dekiwi     * ::0;   */
/*                                                  O':           `  - {:@`   */
/*                                                  )'  `,          .-,/:'}   */
/*                                                  @'0.::::0:::::*'00;:'/    */
/*                                                 :@+{000~~BW.K DM.R/@-      */
/*                                                  \"`               $*      */
/*                                                                            */
/* ************************************************************************** */

#include <fcntl.h>
#include <sys/ioctl.h>

#include "s_term.h"

void	term_set_noncanon(t_term *term)
{
	ioctl(term->fd, TCGETS, &term->mode);
	term->orig_flags = term->mode.c_lflag;
	term->mode.c_lflag &= ~(ICANON | ECHO);
	ioctl(term->fd, TCSETS, &term->mode);
	term->fflags = fcntl(term->fd, F_GETFL);
	fcntl(term->fd, F_SETFL, term->fflags | O_NONBLOCK);
}

void	term_reset_flags(t_term *term)
{
	fcntl(term->fd, F_SETFL, term->fflags);
	term->mode.c_lflag = term->orig_flags;
	ioctl(term->fd, TCSETS, &term->mode);
}
