run: exercise_04_35_a
	./exercise_04_35_a < test1.input
	
exercise_04_35_a: exercise_04_35_a.o .gitignore
	g++ exercise_04_35_a.o -o exercise_04_35_a
    
exercise_04_35_a.o: exercise_04_35_a.s
	g++ -c exercise_04_35_a.s -o exercise_04_35_a.o
    
exercise_04_35_a.s: exercise_04_35_a.ii
	g++ -S exercise_04_35_a.ii -o exercise_04_35_a.s
    
exercise_04_35_a.ii: exercise_04_35_a.cpp
	g++ -E exercise_04_35_a.cpp -o exercise_04_35_a.ii
    
.gitignore:
	echo exercise_04_35_a > .gitignore
    
clean:
	rm -rf *.ii *.s *.o exercise_04_35_a

