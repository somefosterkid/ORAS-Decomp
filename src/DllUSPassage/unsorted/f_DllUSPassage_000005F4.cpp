#include "types.h"
#include "proto/f_DllUSPassage_0000018C.h"
#include "proto/f_DllUSPassage_00000184.h"


// calls f_DllUSPassage_00000184 and forwards its return value to f_DllUSPassage_0000018C
//! DllUSPassage:0x000005F4 f_DllUSPassage_000005F4
void f_DllUSPassage_000005F4(void* a0) {
    f_DllUSPassage_0000018C(f_DllUSPassage_00000184(a0));
}
