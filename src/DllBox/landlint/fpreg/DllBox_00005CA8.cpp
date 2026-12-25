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
extern "C" s32 sub_DllBox_00005CA8(Unk_DllBoxMenu *menu) {
    Unk_DllBoxMenuView *ctx;
    Unk_DllBoxUiCtx *object;
    Unk_DllBoxMenuCursor *object2;
    Unk_DllBoxSlot *slot;
    f32 v;
    object2 = &menu->m_04;
    ctx = menu->m_50;
    {  // needed for the match
        Vec3 rec_0;
        sub_DllBox_00000390(&rec_0, ctx->m_00->m_04, 2, 0x116);
        v = rec_0.x;
    }
    bool one = Ask1(v);
    if (one) {
        slot = ctx->m_04;
        sub_DllBox_000122D0(menu, 1, 0, sub_DllBox_00012334(slot, sub_DllBox_000001E0(slot->m_1c)));
        if (object2->m_1c == 0) {
            sub_DllBox_000001D0(0xA001E, 0, -1, 0);
            object2->m_1c = one;
        }
        const int &k0 = 0;  // needed for the match
        object = ctx->m_00;
        sub_DllBox_000001B8(object->m_04, 2, 0x10C, k0);
        sub_DllBox_000001B8(object->m_04, 2, 0x10E, k0);
        return sub_DllBox_00012420(menu, 0x1F);
    }
    return 0x1E;
}
