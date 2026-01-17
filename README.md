# protobuf-cpp

ensure protoc and abseil are installed.

# compile with:

mkdir -p gen

protoc --cpp_out=gen protobuf.proto  

clang++ -std=c++17 \\         

  main.cpp gen/protobuf.pb.cc \\
  
  $(pkg-config --cflags --libs protobuf) \\
  
  -o demo

# then run:
./demo
