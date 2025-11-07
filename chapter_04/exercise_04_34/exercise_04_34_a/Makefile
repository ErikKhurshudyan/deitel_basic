run: exercise_04_34_a
	./exercise_04_34_a < test1.input
	
exercise_04_34_a: exercise_04_34_a.o .gitignore
	g++ exercise_04_34_a.o -o exercise_04_34_a
    
exercise_04_34_a.o: exercise_04_34_a.s
	g++ -c exercise_04_34_a.s -o exercise_04_34_a.o
    
exercise_04_34_a.s: exercise_04_34_a.ii
	g++ -S exercise_04_34_a.ii -o exercise_04_34_a.s
    
exercise_04_34_a.ii: exercise_04_34_a.cpp
	g++ -E exercise_04_34_a.cpp -o exercise_04_34_a.ii
    
.gitignore:
	echo exercise_04_34_a > .gitignore
    
clean:
	rm -rf *.ii *.s *.o exercise_04_34_a

