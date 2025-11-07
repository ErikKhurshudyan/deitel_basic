run: exercise_04_30
	./exercise_04_30 < test1.input
	
exercise_04_30: exercise_04_30.o .gitignore
	g++ exercise_04_30.o -o exercise_04_30

exercise_04_30.o: exercise_04_30.s
	g++ -c exercise_04_30.s -o exercise_04_30.o

exercise_04_30.s: exercise_04_30.ii
	g++ -S exercise_04_30.ii -o exercise_04_30.s
	
exercise_04_30.ii: exercise_04_30.cpp
	g++ -E exercise_04_30.cpp -o exercise_04_30.ii
	
.gitignore: 
	echo exercise_04_29 > .gitignore
	
clean: 
	rm -rf *.ii *.s *.o exercise_04_29

