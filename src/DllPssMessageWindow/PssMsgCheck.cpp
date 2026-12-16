#include "DllPssMessageWindow/Unk_PssMsgEntry.h"

extern "C" void sub_DllPssMessageWindow_000001B8(u32 a, u32 b, u32 c);
extern "C" void *sub_DllPssMessageWindow_00000230(void *a, u32 b);
extern "C" s32 sub_DllPssMessageWindow_00000238(void *ctx, u32 idx, u32 n, u32 one, u32 k, u32 v);

//! DllPssMessageWindow:0x00000B64 sub_DllPssMessageWindow_00000B64
extern "C" void sub_DllPssMessageWindow_00000B64(void *a0) {
    void *ctx = sub_DllPssMessageWindow_00000230(a0, 0);
    s32 c0 = 0, c1 = 0, c2 = 0, c3 = 0, c4 = 0;
    for (u32 i = 0; i < 2; i++) {
        u32 v = data_DllPssMessageWindow_00002058[i].m_0;
        if (data_DllPssMessageWindow_00002058[i].m_14 == -1) {
            c0++; c1++; c2++; c3++; c4++;
        } else {
            c0 += sub_DllPssMessageWindow_00000238(ctx, i + 8, 0xb, 1, 0x47, v);
            c1 += sub_DllPssMessageWindow_00000238(ctx, i + 10, 9, 1, 0x47, v);
            c2 += sub_DllPssMessageWindow_00000238(ctx, i + 12, 0xc, 1, 0x47, v);
            c3 += sub_DllPssMessageWindow_00000238(ctx, i + 14, 8, 1, 0x47, v);
            c4 += sub_DllPssMessageWindow_00000238(ctx, i + 16, 10, 1, 0x47, v);
        }
    }
    if (c0 == 2 && c1 == 2 && c2 == 2 && c3 == 2 && c4 == 2) return;
    sub_DllPssMessageWindow_000001B8(0, 0, 0);
}

//! DllPssMessageWindow:0x00000998 sub_DllPssMessageWindow_00000998
extern "C" void sub_DllPssMessageWindow_00000998(void *a0) {
    void *ctx = sub_DllPssMessageWindow_00000230(a0, 0);
    s32 c0 = 0, c1 = 0, c2 = 0, c3 = 0, c4 = 0;
    for (u32 i = 0; i < 2; i++) {
        u32 v = data_DllPssMessageWindow_00002020[i].m_0;
        if (data_DllPssMessageWindow_00002020[i].m_14 == -1) {
            c0++; c1++; c2++; c3++; c4++;
        } else {
            c0 += sub_DllPssMessageWindow_00000238(ctx, i + 8, 5, 1, 0x2e, v);
            c1 += sub_DllPssMessageWindow_00000238(ctx, i + 10, 1, 1, 0x2e, v);
            c2 += sub_DllPssMessageWindow_00000238(ctx, i + 12, 7, 1, 0x2e, v);
            c3 += sub_DllPssMessageWindow_00000238(ctx, i + 14, 0, 1, 0x2e, v);
            c4 += sub_DllPssMessageWindow_00000238(ctx, i + 16, 4, 1, 0x2e, v);
        }
    }
    if (c0 == 2 && c1 == 2 && c2 == 2 && c3 == 2 && c4 == 2) return;
    sub_DllPssMessageWindow_000001B8(0, 0, 0);
}
