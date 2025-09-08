CXX = g++
CXXFLAGS = -Wall --std=c++17

# Kompilacja testów
comp_test_point: test_point.cpp point.cpp catch_amalgamated.cpp
	$(CXX) $(CXXFLAGS) test_point.cpp point.cpp catch_amalgamated.cpp -o test_point.o

comp_test_line: test_line.cpp point.cpp line.cpp catch_amalgamated.cpp
	$(CXX) $(CXXFLAGS) test_line.cpp point.cpp line.cpp catch_amalgamated.cpp -o test_line.o

comp_test_triangle: test_triangle.cpp point.cpp triangle.cpp catch_amalgamated.cpp
	$(CXX) $(CXXFLAGS) test_triangle.cpp point.cpp triangle.cpp catch_amalgamated.cpp -o test_triangle.o

comp_test_quadrilateral: test_quadrilateral.cpp point.cpp quadrilateral.cpp catch_amalgamated.cpp
	$(CXX) $(CXXFLAGS) test_quadrilateral.cpp point.cpp quadrilateral.cpp catch_amalgamated.cpp -o test_quadrilateral.o

comp_test_group: test_group.cpp point.cpp line.cpp triangle.cpp quadrilateral.cpp group.cpp catch_amalgamated.cpp
	$(CXX) $(CXXFLAGS) test_group.cpp point.cpp line.cpp triangle.cpp quadrilateral.cpp group.cpp catch_amalgamated.cpp -o test_group.o

# Nowy test dla klasy Circle
comp_test_circle: test_circle.cpp point.cpp circle.cpp catch_amalgamated.cpp
	$(CXX) $(CXXFLAGS) test_circle.cpp point.cpp circle.cpp catch_amalgamated.cpp -o test_circle.o

# Uruchamianie testów
test_point: comp_test_point
	./test_point.o

test_line: comp_test_line
	./test_line.o

test_triangle: comp_test_triangle
	./test_triangle.o

test_quadrilateral: comp_test_quadrilateral
	./test_quadrilateral.o

test_group: comp_test_group
	./test_group.o

test_circle: comp_test_circle
	./test_circle.o

# Czyszczenie
clean:
	rm -f *.o main
