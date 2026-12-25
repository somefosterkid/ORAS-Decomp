//@flags: fpreg
//! 0x0048EC18 sub_main_0048EC18
#include "types.h"
#include "main/Unk_main_struct_0048EC18.h"

extern "C" void sub_00126174(s32 a, s32 b, s32 c);
extern "C" Unk_main_struct_0048EC18_Entry *data_00631140[];

static __forceinline bool Ask1(u8 id_in) {
    if (id_in == 9) {
        return true;
    }
    return false;
}

static __forceinline bool IsReady(u8 id, u8 busy) {
    u8 id_in = id;
    if (!Ask1(id_in)) {
        if (id_in >= 9) {
            sub_00126174(0, 0, 0);
        } else if (busy != 0 && data_00631140[id_in]->vf12() != 0) {
            return false;
        }
    }
    return true;
}

static __forceinline void SetU8(u8 &dst, const u8 &value) {
    if (value != dst) {
        dst = value;
    }
}

extern "C" s32 sub_main_0048EC18(Unk_main_struct_0048EC18 *self) {
    Unk_main_struct_0048EC18 * self_l = self;
    if (self_l->m_c != 0) {
        sub_00126174(0, 0, 0);
        self_l->m_c = 0;
    }
    bool first = IsReady(self_l->m_10.m_1, self_l->m_10.m_0);
    bool second = IsReady(self_l->m_12.m_1, self_l->m_12.m_0);
    s32 ready = first & second;
    if (ready) {
        u8 id = self_l->m_10.m_1;
        if (id != 9) {
            if (id > 9) {
                s32 kept = 0;
                sub_00126174(kept, kept, kept);
            } else {
                data_00631140[id]->vf9(1);
            }
            SetU8(self_l->m_10.m_0, 0);
        }
        u8 next = self_l->m_12.m_1;
        if (next != 9) {
            if (next >= 9) {
                sub_00126174(0, 0, 0);
            } else {
                data_00631140[next]->vf9(1);
            }
            SetU8(self_l->m_10.m_1, self_l->m_12.m_1);
            SetU8(self_l->m_12.m_0, 0);
            SetU8(self_l->m_12.m_1, 9);
        }
    }
    return ready;
}
