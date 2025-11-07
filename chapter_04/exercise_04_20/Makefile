run: exercise_04_20
	./exercise_04_20 < test1.input

exercise_04_20: exercise_04_20.o .gitignore
	g++ exercise_04_20.o -o exercise_04_20

exercise_04_20.o: exercise_04_20.s
	g++ -c exercise_04_20.s -o exercise_04_20.o

exercise_04_20.s: exercise_04_20.ii
	g++ -S exercise_04_20.ii -o exercise_04_20.s
	
exercise_04_20.ii: exercise_04_20.cpp
	g++ -E exercise_04_20.cpp -o exercise_04_20.ii
	
.gitignore: 
	echo exercise_04_20 > .gitignore
	
clean: 
	rm -rf *.ii *.s *.o exercise_04_20

