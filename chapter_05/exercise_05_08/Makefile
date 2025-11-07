test1: exercise_05_08
	./$< < $@.input > $@.output
	diff $@.output $@.expected > /dev/null && echo "$@ PASSED" || echo "$@ FAILED"
	
exercise_05_08: exercise_05_08.o .gitignore
	g++ -Wall -Wextra -Werror -std=c++03 -g3 exercise_05_08.o -o exercise_05_08
	
%.ii: %.cpp
	g++ -E -Wall -Wextra -Werror -std=c++03 -g3 $< -o $@
	
%.s: %.ii
	g++ -S -Wall -Wextra -Werror -std=c++03 -g3 $< -o $@
	
%.o: %.s
	g++ -c -Wall -Wextra -Werror -std=c++03 -g3 $< -o $@
	
.gitignore:
	echo exercise_05_08 > .gitignore
	echo test1.output >> .gitignore
	
	
clean:
	rm -rf *.ii *.s *.o .gitignore exercise_05_08
	
.PRECIOUS:  exercise_05_08.ii exercise_05_08.s
.SECONDARY: exercise_05_08.ii exercise_05_08.s

