//@flags: fpreg
//! DllBox:0x0001BBAC sub_DllBox_0001BBAC
#include "types.h"
#include "DllBox/Unk_DllBox_0001BBAC.h"

static __forceinline const u32 *Table(u32 n) {
    if (n == 7) return data_DllBox_00020790;
    if (n == 15) return data_DllBox_000207B0;
    if (n == 23) return data_DllBox_000207F0;
    return data_DllBox_00020850;
}
extern "C" u32 sub_DllBox_0001BBAC(Unk_DllBox_1BBAC_Self *self, u32 n, s32 b, s32 c) {
    const u32 *tbl = Table(n);
    for (u32 i = 0; i < n; i++) {
        if (sub_DllBox_000003E0(self->m_4, 2, tbl[i], b, c, 0) != 0) {
            return i;
        }
    }
    if (n == 30) {
        if (sub_DllBox_000003E0(self->m_4, 2, tbl[31], b, c, 0) != 0) {
            return n;
        }
    } else {
        if (sub_DllBox_000003E0(self->m_4, 2, tbl[n], b, c, 0) != 0) {
            return n;
        }
    }
    return n + 1;
}

