//@flags: fpreg
//! DllSangoZukan:0x000189B0 sub_DllSangoZukan_000189B0
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030B40.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000400.h"
extern s32 data_DllSangoZukan_0002CDC8[];
static inline void Part_b_DllSangoZukan_000189B0(Unk_DllSangoZukan_vtable_00030B40 *self, s32 first, s32 last) {
    if (first <= last) {
        do {
            sub_DllSangoZukan_00000400(self->m_218, data_DllSangoZukan_0002CDC8[first * 14], 1);
            first += 1;
        } while (first <= last);
    }
}
extern "C" void sub_DllSangoZukan_000189B0(Unk_DllSangoZukan_vtable_00030B40 *self, s32 kind) {
    s32 start;
    s32 end;
    s32 i;
    s32 j;
    end = 7;
    start = 0;
    if (kind == 0) {
        end = 5;
    } else {
        if (kind == 1) {
            start = 1;
            end = 6;
        } else {
            start = 2;
        }
        i = 0;
        do {
            sub_DllSangoZukan_00000400(self->m_218, data_DllSangoZukan_0002CDC8[i * 14], 0);
            i += 1;
        } while (i < start);
    }
    Part_b_DllSangoZukan_000189B0(self, start, end);
    j = end + 1;
    if (j < 8) {
        do {
            sub_DllSangoZukan_00000400(self->m_218, data_DllSangoZukan_0002CDC8[j * 14], 0);
            j += 1;
        } while (j < 8);
    }
}
