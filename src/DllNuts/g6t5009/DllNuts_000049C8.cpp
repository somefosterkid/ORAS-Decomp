//@flags: O2
//! DllNuts:0x000049C8 sub_DllNuts_000049C8
#include "types.h"
#include "DllNuts/Unk_DllNuts_Row7780.h"
#include "DllNuts/sub_DllNuts_00000210.h"
#include "DllNuts/sub_DllNuts_000001E8.h"
#include "DllNuts/sub_DllNuts_00003A68.h"
#include "DllNuts/sub_DllNuts_00003CC4.h"

extern "C" void sub_DllNuts_000049C8(Unk_DllNuts_Row7780_Obj3C *self, s32 value) {
    switch (value) {
    case 2:
        if (self->m_1c == 3) break;
        if (self->m_1c == 4) {
            u8 n = self->m_39 + 1;
            self->m_39 = n;
            if (n == 0x1E) {
                self->m_3a = 1;
            }
        }
        return;
    case 0: {
        Unk_DllNuts_Row7780_Obj3C *obj = self;  // needed for the match
        Unk_DllNuts_Row7780_Info *info = obj->m_c->m_4c;
        if (info->m_0 != 3) return;
        u32 next = info->m_8;
        if (obj->m_34 == next) return;
        sub_DllNuts_00000210(&obj->m_4, obj->m_10, data_DllNuts_0000D48C[obj->m_34]);
        obj->m_34 = next;
        sub_DllNuts_000001E8(&obj->m_4, obj->m_10, data_DllNuts_0000D48C[next], 0, 1);
        return;
    }
    case 1: {
        if (self->m_31 != 0) return;
        Unk_DllNuts_Row7780_Obj3C *obj = self;  // needed for the match
        s32 frame = obj->m_24 + 1;
        obj->m_24 = frame;
        if ((u32) frame % 3U != 0) return;
        if (!(obj->m_28 == 0)) {
            obj->m_2c = obj->m_2c + 1;
        }
        sub_DllNuts_00003CC4(obj);
        u32 count = obj->m_2c;
        if (!(obj->m_28 > count)) {
            if (!(obj->m_28 > 1U)) {
                obj->m_30 = 1;
            }
            obj->m_31 = 1;
            obj->m_1c = 3;
            return;
        }
        if (!(obj->m_28 - 5 <= count)) {
            if (obj->m_28 > 5U) return;
        }
        obj->m_30 = 1;
        return;
    }
    default:
        return;
    }
    sub_DllNuts_00003A68(self);
}
