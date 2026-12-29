#include "../check.h"

int main(void) {
  check_file_line("/a/lib/code.rb", "keep\n");
  check_file_exists("/a/lib/cache/keep.txt");
  check_file_not_exists("/a/lib/native.so");
  check_file_not_exists("/a/cache");
  check_file_not_exists("/b/native.so");
  check_dir_entry_size("/b", 0);
  return 0;
}
