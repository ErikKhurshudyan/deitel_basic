run: exercise_04_27
	./exercise_04_27 < test1.input

exercise_04_27: exercise_04_27.o .gitignore
	g++ exercise_04_27.o -o exercise_04_27

exercise_04_27.o: exercise_04_27.s
	g++ -c exercise_04_27.s -o exercise_04_27.o

exercise_04_27.s: exercise_04_27.ii
	g++ -S exercise_04_27.ii -o exercise_04_27.s
	
exercise_04_27.ii: exercise_04_27.cpp
	g++ -E exercise_04_27.cpp -o exercise_04_27.ii
	
.gitignore: 
	echo exercise_04_27 > .gitignore
	
clean: 
	rm -rf *.ii *.s *.o exercise_04_27

