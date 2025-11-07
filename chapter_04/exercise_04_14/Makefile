run: exercise_04_14
	./exercise_04_14 < test1.input
	
exercise_04_14: exercise_04_14.o .gitignore
	g++ exercise_04_14.o -o exercise_04_14

exercise_04_14.o: exercise_04_14.s
	g++ -c exercise_04_14.s -o exercise_04_14.o

exercise_04_14.s: exercise_04_14.ii
	g++ -S exercise_04_14.ii -o exercise_04_14.s

exercise_04_14.ii: exercise_04_14.cpp
	g++ -E exercise_04_14.cpp -o exercise_04_14.ii

.gitignore: 
	echo exercise_04_14 > .gitignore

clean: 
	rm -rf *.ii *.s *.o exercise_04_14

