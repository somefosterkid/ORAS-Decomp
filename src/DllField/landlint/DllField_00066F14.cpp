//! DllField:0x00066F14 sub_DllField_00066F14
#include "types.h"
#include "DllField/Unk_DllField_MapBlockParts.h"

extern "C" Unk_sub_DllField_00005CC0 *sub_DllField_00066F14(Unk_DllField_MapBlockParts *parts, s32 id) {
    if (data_DllField_000F10D8[0] == id) {
        return parts->m_0;
    }
    u32 i = 1;
    for (;;) {
        if (data_DllField_000F10D8[i] == id) {
            return &parts->m_0[i];
        }
        if (data_DllField_000F10D8[i + 1] == id) {
            return &parts->m_0[i + 1];
        }
        i += 2;
        if (i >= 0xDU) {
            return 0;
        }
    }
}
