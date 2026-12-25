//@flags: fpreg
//! DllBox:0x00005CA8 sub_DllBox_00005CA8
#include "types.h"
#include "DllBox/Unk_DllBoxMenuRename.h"
#include "DllBox/Unk_000193B0.h"
#include "DllBox/sub_DllBox_000001B8.h"
#include "DllBox/sub_DllBox_000001D0.h"
#include "proto/sub_DllBox_000001E0.h"
#include "proto/sub_DllBox_000122D0.h"
#include "DllBox/sub_DllBox_00012420.h"

static __forceinline bool Ask1(f32 v) {
    if (!(v >= 0.0f)) {
        return true;
    }
    return false;
}
extern "C" s32 sub_DllBox_00005CA8(Unk_DllBoxMenu *arg0) {
    Unk_DllBoxMenuView *ctx;
    Unk_DllBoxUiCtx *temp_r4_2;
    Unk_DllBoxMenuCursor *temp_r5;
    Unk_DllBoxSlot *temp_r7;
    f32 v;
    temp_r5 = &arg0->m_04;
    ctx = arg0->m_50;
    {
        Vec3 rec_0;
        sub_DllBox_00000390(&rec_0, ctx->m_00->m_04, 2, 0x116);
        v = rec_0.x;
    }
    bool one = Ask1(v);
    if (one) {
        temp_r7 = ctx->m_04;
        sub_DllBox_000122D0(arg0, 1, 0, sub_DllBox_00012334(temp_r7, sub_DllBox_000001E0(temp_r7->m_1c)));
        if (temp_r5->m_1c == 0) {
            sub_DllBox_000001D0(0xA001E, 0, -1, 0);
            temp_r5->m_1c = one;
        }
        const int &k0 = 0;
        temp_r4_2 = ctx->m_00;
        sub_DllBox_000001B8(temp_r4_2->m_04, 2, 0x10C, k0);
        sub_DllBox_000001B8(temp_r4_2->m_04, 2, 0x10E, k0);
        return sub_DllBox_00012420(arg0, 0x1F);
    }
    return 0x1E;
}
