//! 0x003A9574 sub_main_003A9574
#include "types.h"
#include "proto/sub_00133218.h"
extern "C" void sub_main_003A9574(s64 v) {
    sub_00133218(TimeSpan(v * 1000000));
}
