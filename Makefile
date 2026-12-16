all: bin/testListArray bin/testNode bin/testListLinked bin/testPoint2D bin/testCircle bin/testRectangle bin/testSquare bin/testDrawing

bin/testListArray: testListArray.cpp ListArray.h List.h
	mkdir -p bin
	g++ -o bin/testListArray testListArray.cpp

bin/testNode: testNode.cpp Node.h
	mkdir -p bin
	g++ -o bin/testNode testNode.cpp

bin/testListLinked: testListLinked.cpp ListLinked.h List.h Node.h
	mkdir -p bin
	g++ -o bin/testListLinked testListLinked.cpp

Point2D.o: Point2D.cpp Point2D.h
	g++ -c Point2D.cpp

Shape.o: Shape.cpp Shape.h Point2D.h
	g++ -c Shape.cpp

Circle.o: Circle.cpp Circle.h Shape.h Point2D.h
	g++ -c Circle.cpp

Rectangle.o: Rectangle.cpp Rectangle.h Shape.h Point2D.h
	g++ -c Rectangle.cpp

Square.o: Square.cpp Square.h Rectangle.h Shape.h Point2D.h
	g++ -c Square.cpp

Drawing.o: Drawing.cpp Drawing.h List.h ListArray.h Shape.h Circle.h Square.h
	g++ -c Drawing.cpp

bin/testPoint2D: testPoint2D.cpp Point2D.o
	mkdir -p bin
	g++ -o bin/testPoint2D testPoint2D.cpp Point2D.o

bin/testCircle: testCircle.cpp Circle.o Shape.o Point2D.o
	mkdir -p bin
	g++ -o bin/testCircle testCircle.cpp Circle.o Shape.o Point2D.o

bin/testRectangle: testRectangle.cpp Rectangle.o Shape.o Point2D.o
	mkdir -p bin
	g++ -o bin/testRectangle testRectangle.cpp Rectangle.o Shape.o Point2D.o

bin/testSquare: testSquare.cpp Square.o Rectangle.o Shape.o Point2D.o
	mkdir -p bin
	g++ -o bin/testSquare testSquare.cpp Square.o Rectangle.o Shape.o Point2D.o

bin/testDrawing: testDrawing.cpp Drawing.o Square.o Rectangle.o Circle.o Shape.o Point2D.o
	mkdir -p bin
	g++ -o bin/testDrawing testDrawing.cpp Drawing.o Square.o Rectangle.o Circle.o Shape.o Point2D.o

test: all
	./bin/testListArray
	./bin/testNode
	./bin/testListLinked
	./bin/testPoint2D
	./bin/testCircle
	./bin/testRectangle
	./bin/testSquare
	./bin/testDrawing

clean:
	rm -rf *.o *.gch *.pch bin
