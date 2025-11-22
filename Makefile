all:
	gcc -Wall -Wextra -I include src/main.c src/integracion.c src/densidades.c -o programa -lm
	 ./programa


