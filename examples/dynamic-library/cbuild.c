#define CBUILD_IMPLEMENTATION
#include "../../cbuild.h"

int main(int argc, char** argv) {
  cbuild_rebuild_itself(argc, argv, "gcc");

  CBuild cbuild = {0};
  cbuild_cc(&cbuild, "gcc");
  cbuild_dynamic(&cbuild, "build/libmath.so");
  cbuild_flags(&cbuild, "-Wall", "-Werror");
  cbuild_include_paths(
    &cbuild,
    "./include"
  );
  cbuild_srcs(
    &cbuild,
    "src/add.c",
    "src/sub.c"
  );
  cbuild_execute(&cbuild);

  return 0;
}
