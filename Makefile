default:
	gcc -o main main.c

run:
	gcc -o main main.c
	./main
	rm ./main
