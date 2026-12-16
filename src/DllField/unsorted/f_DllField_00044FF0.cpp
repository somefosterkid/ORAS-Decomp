#include "types.h"
#include "proto/sub_DllField_00000330.h"

// Look up pointer in DllField .bss+0x81C table (24 entries)

static void* s_table_81c[0x18]; // guess: DllField .bss+0x81C

//! DllField:0x00044FF0 f_DllField_00044FF0
void* f_DllField_00044FF0(u32 idx) {
    if (idx < 0x18) {
        return s_table_81c[idx];
    }
    sub_DllField_00000330(0, 0, 0);
    return s_table_81c[0];
}
