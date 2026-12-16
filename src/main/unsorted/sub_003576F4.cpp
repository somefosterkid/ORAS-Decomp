//@flags: fpreg
#include "types.h"
#include "main/Unk_003577F4.h"
#include "Unk_DllKawaigari_Slots.h"
#include "proto/sub_004C9138.h"

void Btl_Call139A34(void* p, u32 a, u32 b);
s32 sub_004692B8(s32 a);

//! 0x003576F4 sub_003576F4
void Unk_003577F4::sub_003576F4(s32 mode) {
    s32 r = sub_004692B8(mode);
    if (r == 0) {
        Btl_Call139A34(m_2c, 2, m_34);
        u32 t = m_34;
        void* p = sub_004C8CE0(static_cast<Unk_KgSlotSet*>(m_1c), 0x29A);
        if (p != 0) {
            sub_004195F4(p, t, -1);
        }
        Unk_003576F4Obj* o = (Unk_003576F4Obj*)sub_004C9138(m_1c, 0x29A);
        if (o != 0) {
            o->m_b7 = (o->m_b7 & 0xFE) | 1;
        }
    } else if (r == 1) {
        Btl_Call139A34(m_2c, 3, m_34);
        u32 t = m_34;
        void* p = sub_004C8CE0(static_cast<Unk_KgSlotSet*>(m_1c), 0x29A);
        if (p != 0) {
            sub_004195F4(p, t, -1);
        }
        Unk_003576F4Obj* o = (Unk_003576F4Obj*)sub_004C9138(m_1c, 0x29A);
        if (o != 0) {
            o->m_b7 = (o->m_b7 & 0xFE) | 1;
        }
    } else {
        Unk_003576F4Obj* o = (Unk_003576F4Obj*)sub_004C9138(m_1c, 0x29A);
        if (o != 0) {
            o->m_b7 = o->m_b7 & 0xFE;
        }
    }
}
