// Makefile for building the in-memory-columnar-database-engine

CC=g++
CXXFLAGS=-std=c++17 -Wall -Wextra -Wpedantic
LDFLAGS=-pthread
OBJS=src/columnar_storage.o src/vectorized_scanner.o src/dictionary_compressor.o

all: include/columnar_storage.h include/vectorized_scanner.h include/dictionary_compressor.h src/main.cpp $(OBJS)

clean:
	rm -f $(OBJS) main

test_columnar_storage: src/columnar_storage.o
	$(CC) $(CXXFLAGS) $^ -o $@ $(LDFLAGS)
	./$@

test_vectorized_scanner: src/vectorized_scanner.o
	$(CC) $(CXXFLAGS) $^ -o $@ $(LDFLAGS)
	./$@

test_dictionary_compressor: src/dictionary_compressor.o
	$(CC) $(CXXFLAGS) $^ -o $@ $(LDFLAGS)
	./$@

$(OBJS): %: src/%.cpp
	$(CC) $(CXXFLAGS) -c $< -o $@
