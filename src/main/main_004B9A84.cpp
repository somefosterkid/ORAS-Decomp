//! 0x004B9A84 sub_main_004B9A84
#include "types.h"
#include "nw_ut_Flag_g6t897.h"
#include "main/Unk_004B9A84.h"

extern "C" u32 sub_main_004B9A84(Unk_004B9A84 *self, u32 kind) {
    u32 flags;

    if (self->m_24 <= 0) {
        return 0;
    }
    flags = self->m_1c->m_188;
    switch (kind) {
    default:
        { return 0; }
    case 1:
        if (nw::ut::CheckFlag<u32>(flags, 4U)) {
            return 1;
        }
        return 0;
    case 2:
        return nw::ut::CheckFlag<u32>(flags, 0x20U);
    case 3:
        flags = ~flags & 0x20;
        break;
    case 4:
        return nw::ut::CheckFlag<u32>(flags, 0x800U);
    case 5:
        return nw::ut::CheckFlag<u32>(flags, 0x10U);
    }
    if (flags == 0) {
        return 1;
    }
    return 0;
}
