#define CBUILD_IMPLEMENTATION
#include "../../cbuild.h"

int main(int argc, char** argv) {
  cbuild_rebuild_itself(argc, argv, "gcc");

  CBuild cbuild = {0};
  cbuild_cc(&cbuild, "gcc");
  cbuild_out(&cbuild, "build/app");
  cbuild_jobs(&cbuild, 4);
  cbuild_flags(&cbuild, "-Wall", "-Werror");
  cbuild_srcs(
    &cbuild,
    "src/one.c",
    "src/two.c",
    "src/three.c",
    "src/four.c",
    "src/main.c"
  );
  cbuild_execute(&cbuild);
  cbuild_run_bin(&cbuild, argc, argv);

  return 0;
}
