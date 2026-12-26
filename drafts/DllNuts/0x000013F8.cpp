//! DllNuts:0x000013F8 sub_DllNuts_000013F8
#include "types.h"
#include "DllNuts/Unk_DllNuts_000013F8.h"

extern "C" s32 sub_DllNuts_000001E8(Unk_DllNuts_000013F8_Slots *a0, Unk_DllNuts_000013F8_View *a1, s32 a2, s32 a3, s32 a4);
extern "C" s32 sub_DllNuts_00000238(Unk_DllNuts_000013F8_Slots *a0, Unk_DllNuts_000013F8_View *a1, s32 a2);
extern "C" s32 sub_DllNuts_00000248(Unk_DllNuts_000013F8_View *a0, s32 a1);
extern "C" s32 sub_DllNuts_00000210(Unk_DllNuts_000013F8_Slots *a0, Unk_DllNuts_000013F8_View *a1, s32 a2);
extern "C" s32 sub_DllNuts_00000240(Unk_DllNuts_000013F8_Slots *a0, Unk_DllNuts_000013F8_View *a1, s32 a2);
extern "C" s32 sub_DllNuts_00000230(Unk_DllNuts_000013F8_Slots *a0, Unk_DllNuts_000013F8_View *a1, s32 a2);
extern "C" s32 sub_DllNuts_00000250(Unk_DllNuts_000013F8_Slots *a0, Unk_DllNuts_000013F8_View *a1, s32 a2, s32 a3, s32 a4);

template<int id> static __forceinline void Start(Unk_DllNuts_000013F8 *self) {
    sub_DllNuts_000001E8(&self->m_4, self->m_c, id, 0, 1);
    sub_DllNuts_00000240(&self->m_4, self->m_c, 0x23);
}

static __forceinline void Show(Unk_DllNuts_000013F8 *self, s32 msg, s32 value, s32 label) {
    sub_DllNuts_00000250(&self->m_4, self->m_c, msg, value, label);
}

extern "C" void sub_DllNuts_000013F8(Unk_DllNuts_000013F8 *self) {
    switch (self->m_30) {
    case 0:
        if (sub_DllNuts_00000248(self->m_c, 4)) {
            if (sub_DllNuts_00000238(&self->m_4, self->m_c, 4)) {
                sub_DllNuts_00000210(&self->m_4, self->m_c, 4);
                sub_DllNuts_00000230(&self->m_4, self->m_c, 0x23);
                {
                    s32 value = self->m_14->m_44;
                    if (self->m_14->m_4c->m_10 >= 2) {
                        Show(self, 0x23, value, 0x33);
                    } else {
                        Show(self, 0x23, value, 0x32);
                    }
                }
                self->m_31 = 0;
                self->m_30++;
            }
        } else {
            Start<4>(self);
        }
        break;
    case 1:
        if (++self->m_31 == 60) {
            self->m_30 = 2;
        }
        break;
    case 2:
        if (!(sub_DllNuts_00000248(self->m_c, 5))) {
            Start<5>(self);
        }
        else {
            if (sub_DllNuts_00000238(&self->m_4, self->m_c, 5)) {
                sub_DllNuts_00000210(&self->m_4, self->m_c, 5);
                Unk_DllNuts_000013F8_Info *info = self->m_14->m_4c;
                if (info->m_1d) {
                    self->m_30++;
                } else if (info->m_1c && info->m_0 != 3) {
                    self->m_30 = 6;
                } else {
                    self->m_30 = 9;
                }
            }
        }
        break;
    case 3:
        if (sub_DllNuts_00000248(self->m_c, 4)) {
            if (sub_DllNuts_00000238(&self->m_4, self->m_c, 4)) {
                sub_DllNuts_00000210(&self->m_4, self->m_c, 4);
                sub_DllNuts_00000230(&self->m_4, self->m_c, 0x23);
                Unk_DllNuts_000013F8_Owner *owner = self->m_14;
                s32 value = owner->m_44;
                Show(self, 0x23, value, 0x35);
                self->m_31 = 0;
                self->m_30++;
            }
        } else {
            Start<4>(self);
        }
        break;
    case 4:
        if (++self->m_31 == 60) {
            self->m_30 = 5;
        }
        break;
    case 5:
        if (sub_DllNuts_00000248(self->m_c, 5)) {
            if (sub_DllNuts_00000238(&self->m_4, self->m_c, 5)) {
                sub_DllNuts_00000210(&self->m_4, self->m_c, 5);
                Unk_DllNuts_000013F8_Info *info = self->m_14->m_4c;
                if (info->m_1c && info->m_0 != 3) {
                    self->m_30++;
                } else {
                    self->m_30 = 9;
                }
            }
        } else {
            Start<5>(self);
        }
        break;
    case 6:
        if (sub_DllNuts_00000248(self->m_c, 4)) {
            if (sub_DllNuts_00000238(&self->m_4, self->m_c, 4)) {
                sub_DllNuts_00000210(&self->m_4, self->m_c, 4);
                sub_DllNuts_00000230(&self->m_4, self->m_c, 0x23);
                Unk_DllNuts_000013F8_Owner *owner = self->m_14;
                s32 value = owner->m_44;
                Show(self, 0x23, value, 0x34);
                self->m_31 = 0;
                self->m_30++;
            }
        } else {
            Start<4>(self);
        }
        break;
    case 7:
        if (++self->m_31 == 60) {
            self->m_30 = 8;
        }
        break;
    case 8:
        if (sub_DllNuts_00000248(self->m_c, 5)) {
            if (sub_DllNuts_00000238(&self->m_4, self->m_c, 5)) {
                sub_DllNuts_00000210(&self->m_4, self->m_c, 5);
                self->m_30++;
            }
        } else {
            Start<5>(self);
        }
        break;
    }
}
