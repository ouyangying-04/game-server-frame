# ===== compiler =====
CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -g

# ===== target =====
TARGET = game_server

# ===== source files =====
SRCS = main.cpp \
       Role.cpp \
       ActivitySystem.cpp \
       ItemSystem.cpp \
       MailSystem.cpp \
	   EventSystem.cpp

# ===== object files =====
OBJS = $(SRCS:.cpp=.o)

# ===== build rules =====
all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $@ $^

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

# ===== clean =====
clean:
	rm -f $(OBJS) $(TARGET)

# ===== rebuild =====
rebuild: clean all