//@flags: fpreg
//! DllBox:0x0000A8D0 sub_DllBox_0000A8D0
#include "types.h"
#include "DllBox/Unk_DllBoxMenuRename.h"
#include "DllBox/Unk_000193B0.h"
#include "DllBox/sub_DllBox_000001D0.h"
#include "proto/sub_DllBox_000001E0.h"
#include "proto/sub_DllBox_000122D0.h"
#include "DllBox/sub_DllBox_00012420.h"

static inline f32 W(Unk_DllBoxMenu *a) { Vec3 vec3; sub_DllBox_00000390(&vec3, a->m_50->m_00->m_04, 2, 0x116); return vec3.x; }
extern "C" s32 sub_DllBox_0000A8D0(Unk_DllBoxMenu *menu) {
    Unk_DllBoxSlot *slot;
    u8 flag = (u8) (W(menu) >= 160.0f);
    if (flag != 0) {
        u8 one = flag;
        slot = menu->m_50->m_04;
        sub_DllBox_000122D0(menu, 1, 0, sub_DllBox_00012334(slot, sub_DllBox_000001E0(slot->m_1c)));
        if (menu->m_04.m_1c == 0) {
            sub_DllBox_000001D0(0xA001E, 0, -1, 0);
            menu->m_04.m_1c = one;
        }
        return sub_DllBox_00012420(menu, 0x17);
    }
    return 0x16;
}
