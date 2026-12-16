#include "types.h"
#include "proto/f_DllField_0006F9F8.h"
#include "proto/f_DllField_00000240.h"


// calls f_DllField_0006F9F8 and forwards its return value to f_DllField_00000240
//! DllField:0x000C2F04 f_DllField_000C2F04
void f_DllField_000C2F04(void* a0) {
    f_DllField_00000240(f_DllField_0006F9F8(a0));
}
