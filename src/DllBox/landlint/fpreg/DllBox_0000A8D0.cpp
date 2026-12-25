//@flags: fpreg
//! DllBox:0x0000A8D0 sub_DllBox_0000A8D0
#include "types.h"
#include "DllBox/Unk_DllBoxMenuRename.h"
#include "DllBox/Unk_000193B0.h"
#include "DllBox/sub_DllBox_000001D0.h"
#include "proto/sub_DllBox_000001E0.h"
#include "proto/sub_DllBox_000122D0.h"
#include "DllBox/sub_DllBox_00012420.h"

static inline f32 W(Unk_DllBoxMenu *a) { Vec3 sp0; sub_DllBox_00000390(&sp0, a->m_50->m_00->m_04, 2, 0x116); return sp0.x; }
extern "C" s32 sub_DllBox_0000A8D0(Unk_DllBoxMenu *arg0) {
    Unk_DllBoxSlot *temp_r5;
    u8 flag = (u8) (W(arg0) >= 160.0f);
    if (flag != 0) {
        u8 one = flag;
        temp_r5 = arg0->m_50->m_04;
        sub_DllBox_000122D0(arg0, 1, 0, sub_DllBox_00012334(temp_r5, sub_DllBox_000001E0(temp_r5->m_1c)));
        if (arg0->m_04.m_1c == 0) {
            sub_DllBox_000001D0(0xA001E, 0, -1, 0);
            arg0->m_04.m_1c = one;
        }
        return sub_DllBox_00012420(arg0, 0x17);
    }
    return 0x16;
}
