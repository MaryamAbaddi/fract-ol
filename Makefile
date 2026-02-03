NAME = fractol

SRCS = fractol.c initialization.c utils.c render.c mandelbrot.c events.c julia.c parse_args.c 
OBJS = $(SRCS:.c=.o)

CC = cc
CFLAGS = -Wall -Wextra -Werror -I minilibx-linux

MLX = -L minilibx-linux -lmlx -lX11 -lXext -lm

$(NAME): $(OBJS)
	$(CC) $(OBJS) $(MLX) -o $(NAME)

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean $(NAME)
