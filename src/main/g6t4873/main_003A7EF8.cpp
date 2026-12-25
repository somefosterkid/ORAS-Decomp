//! 0x003A7EF8 sub_main_003A7EF8
#include "types.h"
#include "Unk_main_vtable_005DE440.h"
#include "main/sub_main_0019B530.h"

extern "C" u32 sub_main_003A7EF8(Unk_main_vtable_005DE440 *self, u32 size, u32 align) {
    return sub_main_0019B530(self, size, (void *)__return_address(), align);
}
