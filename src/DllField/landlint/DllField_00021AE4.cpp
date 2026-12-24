//! DllField:0x00021AE4 sub_DllField_00021AE4
#include "types.h"
struct Unk_DllField_21AE4;
extern "C" void sub_DllField_00001428(void* p);
#define FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern "C" void sub_DllField_00021AE4(u8 *arg0) {
    void *p = FIELD(arg0, void **, 0x34);
    if (p != 0) {
        sub_DllField_00001428(p);
    }
}
