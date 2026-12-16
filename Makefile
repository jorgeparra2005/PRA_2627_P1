all: bin/testListArray bin/testListLinked

bin/testListArray: testListArray.cpp ListArray.h List.h
	mkdir -p bin
	g++ -o bin/testListArray testListArray.cpp

bin/testListLinked: testListLinked.cpp ListLinked.h List.h Node.h
	mkdir -p bin
	g++ -o bin/testListLinked testListLinked.cpp

test: all
	./bin/testListArray
	./bin/testListLinked

clean:
	rm -rf *.o *.gch bin
