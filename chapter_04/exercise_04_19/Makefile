run: exercise_04_19
	./exercise_04_19 < test1.input

exercise_04_19: exercise_04_19.o .gitignore
	g++ exercise_04_19.o -o exercise_04_19

exercise_04_19.o: exercise_04_19.s
	g++ -c exercise_04_19.s -o exercise_04_19.o

exercise_04_19.s: exercise_04_19.ii
	g++ -S exercise_04_19.ii -o exercise_04_19.s
	
exercise_04_19.ii: exercise_04_19.cpp
	g++ -E exercise_04_19.cpp -o exercise_04_19.ii
	
.gitignore: 
	echo exercise_04_19 > .gitignore
	
clean: 
	rm -rf *.ii *.s *.o exercise_04_19

