## iceoryx2 build

Paths are of course specific to my local environment:

```bash
# configure
cmake \
	-DCMAKE_PREFIX_PATH=/home/sean/Code_open_source/c_cpp/iceoryx/build/install \
    -DRUST_BUILD_ARTIFACT_PATH=/home/sean/Code_open_source/c_cpp/iceoryx2/target/release \
    -DCMAKE_BUILD_TYPE:STRING=Debug \
    -DCMAKE_C_COMPILER:FILEPATH=/usr/bin/clang \
    -DCMAKE_CXX_COMPILER:FILEPATH=/usr/bin/clang++ -S . \
    -B target/ff/cc/build/ -G Ninja

# build
cmake --build target/ff/cc/build

# local (non-system) install
cmake --install target/ff/cc/build --prefix target/ff/cc/install
```

__Notes:__

We followed the instructions in the CMake configure run output which initially
suggested we build the iceoryx2 Rust library and the iceoryx project separately.
Without the latter of these, the `iceoryx2-cxx` library was not installed.

As seen in this project's root `CMakeLists.txt`, I copy the install directories for
iceoryx and iceoryx2 to this projects `thirdparty/` directory, but you could instead
point the appropriate CMake variables to wherever you have installed them.

We can build the iceoryx2 Rust code easily with

```bash
cargo build --release
```

from the root directory of the cloned iceoryx2 repo. The Rust `target/release`
directory built here was set as the value of `RUST_BUILD_ARTIFACT_PATH`
in the configure command above.

## iceoryx build

From the root directory of the cloned iceoryx repo:

```bash
# from iceoryx documentation
cmake -Bbuild -Hiceoryx_meta

# build
cmake --build build

# install
cmake --install build --prefix build/install
```

The install directory here was added to the prefix path in the configure command above.
