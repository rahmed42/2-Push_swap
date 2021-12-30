# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: rahmed <rahmed@student.42.fr>              +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2021/12/24 13:51:13 by rahmed            #+#    #+#              #
#    Updated: 2021/12/30 01:20:37 by rahmed           ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME		=	libpushswap.a

LIBFT_DIR	=	libft
LIBFT_LIB	=	libft.a

SRCS		=	cases.c \
				checkers.c \
				get_values.c \
				moves_push_swap.c \
				moves_reverse_rotate.c \
				moves_rotate.c \
				push_swap.c \
				sort.c

#SRCSB		=

MSRC		= 	push_swap.c

CHECKER 	=	../test/checker_Mac
#ARG			=	12 1 -78   3 6 5 -2147483648 2147483647 0 10000 1000 92
#ARG			=	`ruby -e "puts (1..3).to_a.shuffle.join(' ')"`
#ARG			=	`ruby -e "puts (1..5).to_a.shuffle.join(' ')"`
#ARG			=	`ruby -e "puts (1..10).to_a.shuffle.join(' ')"`
#ARG			=	`ruby -e "puts (1..100).to_a.shuffle.join(' ')"`
#ARG			=	`ruby -e "puts (1..200).to_a.shuffle.join(' ')"`
#ARG			=	`ruby -e "puts (1..500).to_a.shuffle.join(' ')"`
ARG			= 5 4 3 1 0 -1 -2 -3 -4 -5
#ARG			=	88518112 1465553076 568659036 -1665214183 -152644316 8 465 8564 1
#ARG 			= -2147483648 -2147483647 0 9487 2147483647

OBJS		=	${SRCS:.c=.o}
#OBJSB		=	${SRCSB:.c=.o}

CC			=	gcc
RM			=	rm -f
AR			=	ar rcs
CFLAGS		=	-Wall -Wextra -Werror
FSFLAGS		=	-fsanitize=address
MACOS12		=	MallocNanoZone=0

HEADER		=	-I.
LDFLAGS		=	-L.

TARGET_SRV	=	push_swap
#TARGET_CLT	=

TXT_RED		=	\033[1;31m
TXT_GREEN	=	\033[1;32m
TXT_YELLOW	=	\033[1;33m
TXT_BLUE	=	\033[1;34m
TXT_MAGENTA	=	\033[1;35m
TXT_CYAN	=	\033[1;36m
FANCY_RESET	=	\033[0m

%.o			:	%.c
				@echo "${TXT_BLUE}"
				${CC} -c ${CFLAGS} -o $@ $< ${HEADER}
				@echo "${FANCY_RESET}"

${NAME}		:	${OBJS}
				@echo "${TXT_GREEN}"
				make all -C ${LIBFT_DIR}
				@echo "${TXT_CYAN}"
				cp ${LIBFT_DIR}/${LIBFT_LIB} ${NAME}
				@echo "${TXT_YELLOW}"
				${AR} ${NAME} ${OBJS}
				make exec
				@echo "${FANCY_RESET}"

all			:	${NAME}
#bonus 		:

clean		:
				@echo "${TXT_YELLOW}"
				@echo "\n~~~~~~~~~~ CLEAN ~~~~~~~~~~"
				@echo "${TXT_RED}"
				${RM} ${OBJS}
#				${RM} ${OBJSB}
				@echo "${TXT_GREEN}"
				make clean -C ${LIBFT_DIR}
				@echo "$(FANCY_RESET)"

fclean		:
				@echo "${TXT_YELLOW}"
				@echo "\n~~~~~~~~~~ FCLEAN ~~~~~~~~~~"
				@echo "${TXT_RED}"
				${RM} ${OBJS}
#				${RM} ${OBJSB}
				@echo "${TXT_MAGENTA}"
				${RM} ${NAME}
				@echo "${TXT_GREEN}"
				make fclean -C ${LIBFT_DIR}
				@echo "$(FANCY_RESET)"

re			:	fclean all

.PHONY		:	all clean fclean re norm flush exec test
############### PARTIE TEST ###############
test		:
				make all
				@echo "${TXT_YELLOW}"
				@echo "\n~~~~~~~~~~   TEST    ~~~~~~~~~~"
				@echo "${TXT_RED}"
#				./${TARGET_SRV}
				@echo "${TXT_BLUE}"
#				./${TARGET_SRV} ${ARG}
#				./${TARGET_SRV} ${ARG} | ${CHECKER} ${ARG}
#				./${TARGET_SRV} ${ARG} | wc -l
#				./${TARGET_SRV} ${ARG} | cat -e
#				${MACOS12} ./${TARGET_SRV} ${ARG} | cat -e
				./pyviz.py `ruby -e "puts (-250..250).to_a.shuffle.join(' ')"`
				@echo "${FANCY_RESET}"

macos12		: ${MACOS12}

exec		:	${NAME}
				@echo "${TXT_YELLOW}"
				@echo "\n~~~~~~~~~~ COMPILATION ~~~~~~~~~~"
				@echo "${TXT_GREEN}"
#				${CC} ${CFLAGS} ${LDFLAGS} ${NAME} ${MSRC} -o ${TARGET_SRV}
				${CC} ${CFLAGS} ${LDFLAGS} ${FSFLAGS} ${NAME} ${MSRC} -o ${TARGET_SRV}
				@echo "${FANCY_RESET}"

norm		:
				@echo "${TXT_YELLOW}"
				@echo "\n~~~~~~~~~~ CHECK NORM ~~~~~~~~~~"
				@echo "${TXT_GREEN}"
				norminette ${LIBFT_DIR}/*.c -R CheckForbiddenSourceHeader
				norminette ${LIBFT_DIR}/*.h -R CheckDefine
				@echo "${TXT_CYAN}"
				norminette *.c -R CheckForbiddenSourceHeader
				norminette *.h -R CheckDefine
				@echo "${FANCY_RESET}"

flush		:	fclean
				@echo "${TXT_YELLOW}"
				@echo "\n~~~~~~~~~~ Extra-CLEANING  ~~~~~~~~~~"
				@echo "${TXT_RED}"
				${RM} ${TARGET_SRV}
#				${RM} ${TARGET_CLT}
				${RM} .DS_STORE
				${RM} *.out
				${RM} *.a
				${RM} *.dylib
				${RM} pyviz.py
				${RM} -R *.dSYM
				@echo "${FANCY_RESET}"
###########################################
