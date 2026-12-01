CXX = g++
CXXFLAGS = -Wall -std=c++17

# LE fichier executable
maze : maze.o main.o agent.o
	$(CXX) $(CXXFLAGS) $^ -o $@

# fichier binaire .o
main.o : main.cpp Maze.h Agent.h
	$(CXX) $(CXXFLAGS) -c $< -o $@

maze.o : Maze.cpp Maze.h
	$(CXX) $(CXXFLAGS) -c $< -o $@

agent.o : Agent.cpp Agent.h Maze.h
	$(CXX) $(CXXFLAGS) -c $< -o $@

# ménage des fichiers binaires
clean :
	rm -f *.o maze
