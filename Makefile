# Nom de la bibliothèque
STATIC_LIB = libDustEngine.a
SHARED_LIB = libDustEngine.so

# Répertoires
INCLUDE_DIR = include
SRC_DIR = src/DustEngine
LIB_DIR = build

# Fichiers source et objets
SRCS = $(wildcard $(SRC_DIR)/**/*.cpp)
OBJS = $(SRCS:.cpp=.o)

# Compilateur et options
CXX = g++
CXXFLAGS = -I$(INCLUDE_DIR) -I/usr/include/SFML -fPIC
LDFLAGS = -L/usr/lib -lsfml-graphics -lsfml-window -lsfml-system -shared

# Cibles
.PHONY: all static shared clean

all: static shared

static: $(LIB_DIR)/$(STATIC_LIB)

shared: $(LIB_DIR)/$(SHARED_LIB)

$(LIB_DIR)/$(STATIC_LIB): $(OBJS)
	ar rcs $@ $^

$(LIB_DIR)/$(SHARED_LIB): $(OBJS)
	$(CXX) $(OBJS) $(LDFLAGS) -o $@

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)
	rm -f $(LIB_DIR)/$(SHARED_LIB)
	rm -f $(LIB_DIR)/$(STATIC_LIB)

.PHONY: all clean