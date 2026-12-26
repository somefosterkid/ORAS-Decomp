//! 0x00430114 sub_main_00430114
#include "types.h"
extern "C" u32 *sub_main_0010AD58(void);
extern int data_005DFF3C;
extern "C" void sub_main_00430114(void) {
    u32 *p = sub_main_0010AD58();
    u32 *q = p + 6;
    int *v = &data_005DFF3C;
    int kHeld0 = 0;
    *q = kHeld0;
    *(int **)p = v;
}
