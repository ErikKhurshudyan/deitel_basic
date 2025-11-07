run: exercise_04_13
	./exercise_04_13 < test1.input

exercise_04_13: exercise_04_13.o .gitignore
	g++ exercise_04_13.o -o exercise_04_13

exercise_04_13.o: exercise_04_13.s
	g++ -c exercise_04_13.s -o exercise_04_13.o

exercise_04_13.s: exercise_04_13.ii
	g++ -S exercise_04_13.ii -o exercise_04_13.s
	
exercise_04_13.ii: exercise_04_13.cpp
	g++ -E exercise_04_13.cpp -o exercise_04_13.ii
	
.gitignore: 
	echo exercise_04_13 > .gitignore
	
clean: 
	rm -rf *.ii *.s *.o exercise_04_13
	

