progname=exercise_07_10
CXX=g++
CXXFLAGS=-Wall -Wextra -Werror -std=c++03 -g3

SOURCES=$(wildcard *.cpp)
PREPROCS=$(patsubst %.cpp,%.ii,$(SOURCES))
DEPENDS=$(patsubst %.cpp,%.d,$(SOURCES))
ASSEMBLES=$(patsubst %.cpp,%.s,$(SOURCES))
OBJS=$(patsubst %.cpp,%.o,$(SOURCES))

TEST_INPUTS=$(wildcard test*.input)
TESTS=$(patsubst %.input,%,$(TEST_INPUTS))

qa: $(TESTS)

test%: $(progname)
	./$< < $@.input > $@.output
	diff $@.output $@.expected > /dev/null && echo "$@ PASSED" || echo "$@ FAILED"

$(progname): $(OBJS) | .gitignore
	$(CXX)    $(CXXFLAGS) $^ -o $@

%.ii: %.cpp
	$(CXX) -E $(CXXFLAGS) $< -o $@
	$(CXX) -MM $< -MT $@ $(CXXFLAGS) > $(patsubst %.ii,%.d,$@)

%.s: %.ii
	$(CXX) -S $(CXXFLAGS) $< -o $@

%.o: %.s
	$(CXX) -c $(CXXFLAGS) $< -o $@

.gitignore:
	echo $(progname) > .gitignore
	
clean:
	rm -rf *.ii *.d *.s *.o .gitignore $(progname)

.PRECIOUS:  $(PREPROCS) $(ASSEMBLES)
.SECONDARY: $(PREPROCS) $(ASSEMBLES)

sinclude $(DEPENDS)



