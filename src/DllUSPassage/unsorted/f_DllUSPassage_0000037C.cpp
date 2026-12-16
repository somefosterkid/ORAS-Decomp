#include "types.h"
#include "proto/f_DllUSPassage_0000018C.h"
#include "proto/f_DllUSPassage_00000184.h"


// calls f_DllUSPassage_00000184 and forwards its return value to f_DllUSPassage_0000018C
//! DllUSPassage:0x0000037C f_DllUSPassage_0000037C
void f_DllUSPassage_0000037C(void* a0) {
    f_DllUSPassage_0000018C(f_DllUSPassage_00000184(a0));
}
