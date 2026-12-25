//! DllBoxSearch:0x00001198 sub_DllBoxSearch_00001198
#include "types.h"
#include "DllBoxSearch/Unk_DllBoxSearch_struct_000005C0.h"
#include "DllBoxSearch/Unk_DllBoxSearch_struct_000005C0_28.h"
#include "DllBoxSearch/Unk_BoxSearchMenu.h"
#include "DllBoxSearch/sub_DllBoxSearch_000002F0.h"
#include "DllBoxSearch/sub_DllBoxSearch_000002F8.h"

extern "C" s32 sub_DllBoxSearch_00001198(Unk_DllBoxSearch_struct_000005C0 *self, u32 row, int unused_g6, s32 arg3) {
    switch (row) {
    default:
        sub_DllBoxSearch_000001B8(0, 0, 0);
        return 0;
    case 0:
        return sub_DllBoxSearch_000002F0(self->m_28->m_48);
    case 1:
    case 2: {
        s32 n = 0x13;
        return n;
    }
    case 3: {
        Unk_DllBoxSearch_struct_000005C0_28 *work = self->m_28;
        if (work->m_5c != 0) {
            return work->m_60;
        }
        sub_DllBoxSearch_000001B8(0, 0, 0);
        return 0;
    }
    case 4:
        return sub_DllBoxSearch_000002F8() + 1;
    case 5: {
        Unk_DllBoxSearch_struct_000005C0_28 *work = self->m_28;
        if (work->m_50 != 0) {
            return work->m_54;
        }
        sub_DllBoxSearch_000001B8(0, 0, 0);
        return 0;
    }
    case 6:
        return 0x1A;
    case 7:
        return 4;
    case 9:
        return 6;
    case 10:
        if (arg3 != 7) {
            s32 n;
            if (arg3 == 9) {
                n = 1;
            } else {
                n = 5;
            }
            return n;
        }
    case 8:
        return 3;
    case 11: {
        s32 n;
        s32 mode = sub_DllBoxSearch_00000270();
        if (mode == 1) {
            n = 0xA;
        } else if (mode != 8) {
            n = 0x1A;
        } else {
            n = 0xE;
        }
        return n + 1;
    }
    }
}
