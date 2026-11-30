# Use official GCC image

FROM gcc:13

# Set working directory

WORKDIR /app

# Copy project files

COPY . .

# Compile benchmark

RUN gcc src/benchmark_runner.c \
        src/array_benchmark.c \
        src/linkedlist_benchmark.c \
        -o benchmark

# Run benchmark

CMD ["./benchmark"]
