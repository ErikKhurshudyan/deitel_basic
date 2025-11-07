run: exercise_04_29
	./exercise_04_29
	
exercise_04_29: exercise_04_29.o .gitignore
	g++ exercise_04_29.o -o exercise_04_29

exercise_04_29.o: exercise_04_29.s
	g++ -c exercise_04_29.s -o exercise_04_29.o

exercise_04_29.s: exercise_04_29.ii
	g++ -S exercise_04_29.ii -o exercise_04_29.s
	
exercise_04_29.ii: exercise_04_29.cpp
	g++ -E exercise_04_29.cpp -o exercise_04_29.ii
	
.gitignore: 
	echo exercise_04_29 > .gitignore
	
clean: 
	rm -rf *.ii *.s *.o exercise_04_29

