run: exercise_04_33
	./exercise_04_33 < test1.input
	
exercise_04_33: exercise_04_33.o .gitignore
	g++ exercise_04_33.o -o exercise_04_33
    
exercise_04_33.o: exercise_04_33.s
	g++ -c exercise_04_33.s -o exercise_04_33.o
    
exercise_04_33.s: exercise_04_33.ii
	g++ -S exercise_04_33.ii -o exercise_04_33.s
    
exercise_04_33.ii: exercise_04_33.cpp
	g++ -E exercise_04_33.cpp -o exercise_04_33.ii
    
.gitignore:
	echo exercise_04_33 > .gitignore
    
clean:
	rm -rf *.ii *.s *.o exercise_04_33

