CC = clang
FLAGS = -Wall 


main: main.c
	$(CC) $(FLAGS) -o list main.c && ./list 

clean:
	rm main	
