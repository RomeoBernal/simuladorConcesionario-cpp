# Makefile - Gestor de Concesionario (Estructuras de Datos)
# Uso:
#   make          -> compila el ejecutable en build/concesionario
#   make run      -> compila y ejecuta
#   make clean    -> elimina los artefactos de compilacion

CXX      := g++
CXXFLAGS := -std=c++11 -Iinclude -Wall
SRC      := main.cpp $(wildcard src/*.cpp)
BUILDDIR := build
TARGET   := $(BUILDDIR)/concesionario

ifeq ($(OS),Windows_NT)
	TARGET := $(BUILDDIR)/concesionario.exe
endif

all: $(TARGET)

$(TARGET): $(SRC)
	@mkdir -p $(BUILDDIR)
	$(CXX) $(CXXFLAGS) $(SRC) -o $(TARGET)

run: all
	./$(TARGET)

clean:
	rm -rf $(BUILDDIR)

.PHONY: all run clean
