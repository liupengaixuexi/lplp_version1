# 编译器
CC = gcc

# 编译选项
CFLAGS = -Wall -g

# 目标文件
OBJS = main.o math_utils.o string_utils.o

# 最终目标：生成 calc.exe
calc.exe: $(OBJS)
	$(CC) $(OBJS) -o calc.exe
	@echo "编译完成！运行 calc.exe"

# 规则：.o 文件依赖对应的 .c 文件
%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

# 清理命令
clean:
	del *.o calc.exe

# 声明 clean 不是文件名
.PHONY: clean