run: exercise_04_35_b
	./exercise_04_35_b < test1.input
	
exercise_04_35_b: exercise_04_35_b.o .gitignore
	g++ exercise_04_35_b.o -o exercise_04_35_b
    
exercise_04_35_b.o: exercise_04_35_b.s
	g++ -c exercise_04_35_b.s -o exercise_04_35_b.o
    
exercise_04_35_b.s: exercise_04_35_b.ii
	g++ -S exercise_04_35_b.ii -o exercise_04_35_b.s
    
exercise_04_35_b.ii: exercise_04_35_b.cpp
	g++ -E exercise_04_35_b.cpp -o exercise_04_35_b.ii
    
.gitignore:
	echo exercise_04_35_b > .gitignore
    
clean:
	rm -rf *.ii *.s *.o exercise_04_35_b

