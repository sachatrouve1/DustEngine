CXX = g++
CXXFLAGS = -std=c++17 -O2 -Iinclude -I./imgui -I./imgui/backends $(shell pkg-config --cflags glfw3 vulkan)
LDFLAGS = -lvk-bootstrap $(shell pkg-config --libs glfw3 vulkan) -ldl -lpthread

IMGUI_SOURCES = $(wildcard imgui/*.cpp)
BACKEND_SOURCES = imgui/backends/imgui_impl_glfw.cpp imgui/backends/imgui_impl_vulkan.cpp
SOURCES = *.cpp $(IMGUI_SOURCES) $(BACKEND_SOURCES)

build:
	$(CXX) $(CXXFLAGS) src/*.cpp src/systems/*.cpp -o ./DustEngine

VulkanTest: $(SOURCES)
	$(CXX) $(CXXFLAGS) -o VulkanTest $(SOURCES) $(LDFLAGS)

.PHONY: test clean

test: build
	./DustEngine

testgui: VulkanTest
	./DustEngine

clean:
	rm -f DustEngine

