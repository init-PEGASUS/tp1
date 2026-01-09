CXX = g++
CXXFLAGS = -std=c++17 -Wall

SRC = main.cpp Auteur.cpp Livre.cpp Lecteur.cpp Emprunt.cpp Bibliotheque.cpp Date.cpp
OBJ = $(SRC:.cpp=.o)

programme: $(OBJ)
	$(CXX) $(CXXFLAGS) $(OBJ) -o programme

clean:
	rm -f *.o programme
