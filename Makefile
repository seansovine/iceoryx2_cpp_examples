NPROCS := $(shell nproc)

configure:
	@cmake -DCMAKE_BUILD_TYPE:STRING=Debug -DCMAKE_C_COMPILER:FILEPATH=/usr/bin/clang \
		-DCMAKE_CXX_COMPILER:FILEPATH=/usr/bin/clang++ -S . \
		-B ./build/Debug -G Ninja

.PHONY: build

build:
	@cmake --build ./build/Debug --config Debug --target all "-j $(NPROCS)"

test:
	@build/Debug/test

clean:
	rm -rf build/
