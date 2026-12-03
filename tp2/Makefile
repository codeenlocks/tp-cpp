CXX := g++
CXXFLAGS := -std=c++17 -Wall -Wextra -Isrc/include
DEPFLAGS := -MMD -MP
LDFLAGS :=

SRC_DIR := src
BUILD_DIR := build
TARGET := pokemon.out

SRCS := $(wildcard $(SRC_DIR)/*.cpp)
OBJS := $(patsubst $(SRC_DIR)/%.cpp,$(BUILD_DIR)/%.o,$(SRCS))
DEPS := $(OBJS:.o=.d)

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) $(LDFLAGS) -o $@ $^

$(BUILD_DIR)/%.o: $(SRC_DIR)/%.cpp | $(BUILD_DIR)
	$(CXX) $(CXXFLAGS) $(DEPFLAGS) -c $< -o $@

$(BUILD_DIR):
	mkdir -p $@

run: $(TARGET)
	./$(TARGET)

debug:
	$(MAKE) fclean
	$(MAKE) CXXFLAGS="$(CXXFLAGS) -g -O0 -fsanitize=address,undefined" LDFLAGS="-fsanitize=address,undefined" $(TARGET)

clean:
	rm -rf $(BUILD_DIR)

fclean: clean
	rm -f $(TARGET)

re:
	$(MAKE) fclean
	$(MAKE) all

-include $(DEPS)

.PHONY: all run debug clean fclean re
