//! DllHeading:0x00002E98 sub_DllHeading_00002E98
#include "types.h"
#include "DllHeading/Unk_DllHeading_00002E98.h"

extern "C" s32 sub_DllHeading_000001D8(Unk_DllHeading_00002E98_Slots *a0, Unk_DllHeading_00002E98_View *a1, s32 a2, s32 a3, s32 a4);
extern "C" s32 sub_DllHeading_00000208(Unk_DllHeading_00002E98_Slots *a0, Unk_DllHeading_00002E98_View *a1, s32 a2);
extern "C" s32 sub_DllHeading_00000270(Unk_DllHeading_00002E98_View *a0, s32 a1);
extern "C" s32 sub_DllHeading_00000278(Unk_DllHeading_00002E98_Slots *a0, Unk_DllHeading_00002E98_View *a1, s32 a2);
extern "C" s32 sub_DllHeading_00000280(Unk_DllHeading_00002E98_Slots *a0, Unk_DllHeading_00002E98_View *a1, s32 a2);
extern "C" s32 sub_DllHeading_00000288(Unk_DllHeading_00002E98_Slots *a0, Unk_DllHeading_00002E98_View *a1, s32 a2);
extern "C" s32 sub_DllHeading_00000440(Unk_DllHeading_00002E98_Slots *a0, Unk_DllHeading_00002E98_View *a1, s32 a2, s32 a3, s32 a4);

template<int id> static __forceinline void Start(Unk_DllHeading_00002E98 *self) {
    sub_DllHeading_000001D8(&self->m_4, self->m_10, id, 0, 1);
    sub_DllHeading_00000280(&self->m_4, self->m_10, 0x65);
}

static __forceinline void Show(Unk_DllHeading_00002E98 *self, s32 msg, s32 value, s32 label) {
    sub_DllHeading_00000440(&self->m_4, self->m_10, msg, value, label);
}

extern "C" void sub_DllHeading_00002E98(Unk_DllHeading_00002E98 *self) {
    switch (self->m_3c) {
    case 0:
        if (sub_DllHeading_00000270(self->m_10, 0x13)) {
            if (sub_DllHeading_00000208(&self->m_4, self->m_10, 0x13)) {
                sub_DllHeading_00000278(&self->m_4, self->m_10, 0x13);
                sub_DllHeading_00000288(&self->m_4, self->m_10, 0x65);
                {
                    s32 value = self->m_c->m_44;
                    if (self->m_c->m_4c->m_48 >= 2) {
                        Show(self, 0x65, value, 0x39);
                    } else {
                        Show(self, 0x65, value, 0x38);
                    }
                }
                self->m_3d = 0;
                self->m_3c++;
            }
        } else {
            Start<0x13>(self);
        }
        break;
    case 1:
        if (++self->m_3d == 60) {
            self->m_3c = 2;
        }
        break;
    case 2:
        if (!(sub_DllHeading_00000270(self->m_10, 0x14))) {
            Start<0x14>(self);
        }
        else {
            if (sub_DllHeading_00000208(&self->m_4, self->m_10, 0x14)) {
                sub_DllHeading_00000278(&self->m_4, self->m_10, 0x14);
                Unk_DllHeading_00002E98_Info *info = self->m_c->m_4c;
                if (info->m_5a) {
                    self->m_3c++;
                } else if (info->m_59 && info->m_0 != 3) {
                    self->m_3c = 6;
                } else {
                    self->m_3c = 9;
                }
            }
        }
        break;
    case 3:
        if (sub_DllHeading_00000270(self->m_10, 0x13)) {
            if (sub_DllHeading_00000208(&self->m_4, self->m_10, 0x13)) {
                sub_DllHeading_00000278(&self->m_4, self->m_10, 0x13);
                sub_DllHeading_00000288(&self->m_4, self->m_10, 0x65);
                Show(self, 0x65, self->m_c->m_44, 0x3C);
                self->m_3d = 0;
                self->m_3c++;
            }
        } else {
            Start<0x13>(self);
        }
        break;
    case 4:
        if (++self->m_3d == 60) {
            self->m_3c = 5;
        }
        break;
    case 5:
        if (sub_DllHeading_00000270(self->m_10, 0x14)) {
            if (sub_DllHeading_00000208(&self->m_4, self->m_10, 0x14)) {
                sub_DllHeading_00000278(&self->m_4, self->m_10, 0x14);
                Unk_DllHeading_00002E98_Info *info = self->m_c->m_4c;
                if (info->m_59 && info->m_0 != 3) {
                    self->m_3c++;
                } else {
                    self->m_3c = 9;
                }
            }
        } else {
            Start<0x14>(self);
        }
        break;
    case 6:
        if (sub_DllHeading_00000270(self->m_10, 0x13)) {
            if (sub_DllHeading_00000208(&self->m_4, self->m_10, 0x13)) {
                sub_DllHeading_00000278(&self->m_4, self->m_10, 0x13);
                sub_DllHeading_00000288(&self->m_4, self->m_10, 0x65);
                Show(self, 0x65, self->m_c->m_44, 0x3A);
                self->m_3d = 0;
                self->m_3c++;
            }
        } else {
            Start<0x13>(self);
        }
        break;
    case 7:
        if (++self->m_3d == 60) {
            self->m_3c = 8;
        }
        break;
    case 8:
        if (sub_DllHeading_00000270(self->m_10, 0x14)) {
            if (sub_DllHeading_00000208(&self->m_4, self->m_10, 0x14)) {
                sub_DllHeading_00000278(&self->m_4, self->m_10, 0x14);
                self->m_3c++;
            }
        } else {
            Start<0x14>(self);
        }
        break;
    }
}
