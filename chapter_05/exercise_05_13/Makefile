test1: exercise_05_13
	./$< < $@.input > $@.output
	diff $@.output $@.expected > /dev/null && echo "$@ PASSED" || echo "$@ FAILED"
	
exercise_05_13: exercise_05_13.o .gitignore
	g++ -Wall -Wextra -Werror -std=c++03 -g3 exercise_05_13.o -o exercise_05_13
		
%.ii: %.cpp
	g++ -E -Wall -Wextra -Werror -std=c++03 -g3 $< -o $@
	
%.s: %.ii
	g++ -S -Wall -Wextra -Werror -std=c++03 -g3 $< -o $@
	
%.o: %.s
	g++ -c -Wall -Wextra -Werror -std=c++03 -g3 $< -o $@
	
.gitignore:
	echo exercise_05_13 > .gitignore
	echo test1.output >> .gitignore
	
	
clean:
	rm -rf *.ii *.s *.o .gitignore exercise_05_13
	
.PRECIOUS:  exercise_05_13.ii exercise_05_13.s
.SECONDARY: exercise_05_13.ii exercise_05_13.s

