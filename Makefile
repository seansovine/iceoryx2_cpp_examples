NPROCS := $(shell nproc)

configure:
	@cmake -DCMAKE_BUILD_TYPE:STRING=Debug \
		-DCMAKE_C_COMPILER:FILEPATH=/usr/bin/clang \
		-DCMAKE_CXX_COMPILER:FILEPATH=/usr/bin/clang++ -S . \
		-B ./build/Debug -G Ninja

.PHONY: build

build: configure
	@cmake --build ./build/Debug --config Debug --target all "-j $(NPROCS)"

test: build
	@build/Debug/test

test-client:
	@build/Debug/client-server_client

clean:
	rm -rf build/
