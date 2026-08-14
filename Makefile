# **************************************************************************** #
#                                                                              #
#                                                                    /::0=|    #
#    Makefile                                     ,: \"::::::.....   : +:0:    #
#                                                  #0 ,             :, ::@:    #
#    By: c0dekiwi <c0dekiwi.dev@proton.me>         +@ : ft_mage_noir|* :::0    #
#                                                   [':             $@ (::'    #
#    Created: 2026/08/13 19:24:58 by c0dekiwi      (@               {* :`@     #
#    Updated: 2026/08/14 18:26:09 by c0dekiwi       : : adeliz      ;* ::0}    #
#                                                   0 : whilebreak  '* ):@;    #
#                                                   O'  c0dekiwi     * ::0;    #
#                                                   O':           `  - {:@`    #
#                                                   )'  `,          .-,/:'}    #
#                                                   @'0.::::0:::::*'00;:'/     #
#                                                  :@+{000~~BW.K DM.R/@-       #
#                                                   \"`               $*       #
#                                                                              #
# **************************************************************************** #

.DEFAULT_GOAL=all

CC=gcc
CFLAGS=-Wall -Wextra -Werror

NAME=tiktactoe

SRCD=srcs
SRCF=main.c term.c game_over.c render.c
SRCS=$(patsubst %, $(SRCD)/%, $(SRCF))

OBJD=objs
OBJF=$(SRCF:.c=.o)
OBJS=$(patsubst %, $(OBJD)/%, $(OBJF))

INCD=incl
INCF=s_term.h term.h s_vec2.h e_player.h game_over.h render.h
INCL=$(patsubst %, $(INCD)/%, $(INCF))

$(OBJD)/%.o: $(SRCD)/%.c $(INCL)
	$(CC) $(CFLAGS) -I$(INCD) -c $< -o $@

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $@

all: $(NAME)

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all
