//! 0x00100000 sub_main_00100000
#include "types.h"
#include "main/sub_00100024.h"
#include "main/sub_001063E8.h"
#include "main/sub_00133D3C.h"
#include "main/sub_0010645C.h"
#include "main/sub_00102F0C.h"

extern "C" void sub_main_00100000(void) {
    sub_00100024();
    sub_001063E8();
    sub_00133D3C();
    sub_0010645C();
    sub_00102F0C();
}
