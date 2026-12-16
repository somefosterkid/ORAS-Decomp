#include "types.h"
#include "proto/f_DllField_00000588.h"
#include "proto/f_DllField_00000240.h"


// calls f_DllField_00000588 and forwards its return value to f_DllField_00000240
//! DllField:0x0002D5C4 f_DllField_0002D5C4
void f_DllField_0002D5C4(void* a0) {
    f_DllField_00000240(f_DllField_00000588(a0));
}
