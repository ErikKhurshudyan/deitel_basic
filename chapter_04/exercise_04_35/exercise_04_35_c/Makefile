run: exercise_04_35_c
	./exercise_04_35_c < test1.input
	
exercise_04_35_c: exercise_04_35_c.o .gitignore
	g++ exercise_04_35_c.o -o exercise_04_35_c
    
exercise_04_35_c.o: exercise_04_35_c.s
	g++ -c exercise_04_35_c.s -o exercise_04_35_c.o
    
exercise_04_35_c.s: exercise_04_35_c.ii
	g++ -S exercise_04_35_c.ii -o exercise_04_35_c.s
    
exercise_04_35_c.ii: exercise_04_35_c.cpp
	g++ -E exercise_04_35_c.cpp -o exercise_04_35_c.ii
    
.gitignore:
	echo exercise_04_35_c > .gitignore
    
clean:
	rm -rf *.ii *.s *.o exercise_04_35_c

