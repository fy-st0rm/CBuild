#define CBUILD_IMPLEMENTATION
#include "../../cbuild.h"

int main(int argc, char** argv) {
  cbuild_rebuild_itself(argc, argv, "gcc");

  CBuild cbuild = {0};
  cbuild_cc(&cbuild, "gcc");
  cbuild_out(&cbuild, "build/app");
  cbuild_flags(&cbuild, "-Wall", "-Werror");
  cbuild_srcs(
    &cbuild,
    "foo/bar.c",
    "xyz/bar.c",
    "main.c"
  );
  cbuild_execute(&cbuild);
  cbuild_run_bin(&cbuild, argc, argv);

  return 0;
}
