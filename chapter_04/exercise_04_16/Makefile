run: exercise_04_16
	./exercise_04_16 < test1.input

exercise_04_16: exercise_04_16.o .gitignore
	g++ exercise_04_16.o -o exercise_04_16

exercise_04_16.o: exercise_04_16.s
	g++ -c exercise_04_16.s -o exercise_04_16.o

exercise_04_16.s: exercise_04_16.ii
	g++ -S exercise_04_16.ii -o exercise_04_16.s
	
exercise_04_16.ii: exercise_04_16.cpp
	g++ -E exercise_04_16.cpp -o exercise_04_16.ii
	
.gitignore: 
	echo exercise_04_16 > .gitignore
	
clean: 
	rm -rf *.ii *.s *.o exercise_04_16

