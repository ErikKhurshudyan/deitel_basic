run: exercise_04_17
	./exercise_04_17 < test1.input

exercise_04_17: exercise_04_17.o .gitignore
	g++ exercise_04_17.o -o exercise_04_17

exercise_04_17.o: exercise_04_17.s
	g++ -c exercise_04_17.s -o exercise_04_17.o

exercise_04_17.s: exercise_04_17.ii
	g++ -S exercise_04_17.ii -o exercise_04_17.s
	
exercise_04_17.ii: exercise_04_17.cpp
	g++ -E exercise_04_17.cpp -o exercise_04_17.ii
	
.gitignore: 
	echo exercise_04_17 > .gitignore
	
clean: 
	rm -rf *.ii *.s *.o exercise_04_17

