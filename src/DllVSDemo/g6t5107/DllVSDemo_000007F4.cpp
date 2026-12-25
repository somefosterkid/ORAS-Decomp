//! DllVSDemo:0x000007F4 sub_DllVSDemo_000007F4
#include "DllVSDemo/Unk_DllVSDemo_000007F4.h"

static __forceinline void Release(Unk_DllVSDemo_000007F4 *self) {
        if (self->m_4 != 0) {
            Unk_DllVSDemo_000007F4_SetVisible(self->m_4, false);
        }
        if (self->m_8 != 0) {
            self->m_8->v_28();
            if (self->m_8 != 0) {
                self->m_8->v_20();
                self->m_8 = 0;
            }
        }
        if (self->m_4 != 0) {
            self->m_4->v_18();
            self->m_4 = 0;
        }
        sub_DllVSDemo_000001E8(&self->m_C);
}

static __forceinline u8 Close(Unk_DllVSDemo_000007F4 *self) {
    if (self->m_8 == 0 || self->m_8->v_30() != 0) {
        Release(self);
        return 4;
    }
    return 3;
}

static __forceinline u8 Init(Unk_DllVSDemo_000007F4 *self) {
    sub_DllVSDemo_000001E0(&self->m_C, 0xd8, 0x100000, 0xd9, 0x200000);
    sub_DllVSDemo_000004E8(self);
    sub_DllVSDemo_00000198(self->m_4, 0);
    return 1;
}

static __forceinline u8 Load(Unk_DllVSDemo_000007F4 *self) {
    if (self->m_8->v_2C() == 0) {
        return 1;
    }
    self->m_8->v_34();
    sub_DllVSDemo_00000198(self->m_4, 1);
    return 2;
}

extern "C" s32 sub_DllVSDemo_000007F4(Unk_DllVSDemo_000007F4 *self) {
    switch (self->m_2C) {
    case 0:
        self->m_2C = Init(self);
        break;
    case 1:
        self->m_2C = Load(self);
        break;
    case 2:
        self->m_2C = sub_DllVSDemo_00000424(self);
        break;
    case 3:
        self->m_2C = Close(self);
        if (self->m_2C != 4) {
            return 1;
        }
        return 0;
    case 4:
        return 0;
    }
    if (self->m_4 != 0) {
        self->m_4->v_20();
    }
    return 1;
}
