#include "Unk_main_vtable_005DC3D4.h"

//! 0x0032F3CC 24Unk_main_vtable_005DC3D43vf2Ej
u32 Unk_main_vtable_005DC3D4::vf2(u32 size) {
    u32 cur = field_14;
    u32 end = size + cur;
    if (field_10 < end)
        return 0;
    field_14 = (end + 31) & ~31u;
    return cur;
}
