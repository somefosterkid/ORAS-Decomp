//! DllBox:0x0001D974 sub_DllBox_0001D974
#include "types.h"
#include "DllBox/Unk_DllBox_this_000112B0.h"


static inline s32 GetItem(s32 id) {
    if (id == 0x93) {
        return 2;
    }
    if (id == 0x94) {
        return 3;
    }
    if (id == 0x8f) {
        return 1;
    }
    if (id == 0x80) {
        return 4;
    }
    if (id == 0x82) {
        return 8;
    }
    if (id == 0x83) {
        return 0xa;
    }
    if (id == 0x85) {
        return 6;
    }
    return 0;
}

extern "C" s32 sub_DllBox_0001D974(Unk_DllBox_this_000112B0* self) {
    self->m_28->vf8();
    switch (sub_DllBox_000002A0(self->m_18)) {
    case 1:
        if (sub_DllBox_00000358(self->m_18) < 0x24) {
            return 0xb;
        }
        return 0;
    case 3:
        return GetItem(sub_DllBox_000002A8(self->m_18));
    case 2:
    case 4:
        return 0;
    case 0:
        break;
    }
    if (sub_DllBox_000002B8(self->m_10, 0x20, 0)) {
        return 0xe;
    }
    if (sub_DllBox_000002B8(self->m_10, 0x10, 0)) {
        return 0xd;
    }
    if (sub_DllBox_00000890(self->m_10, 0x100, 0)) {
        return 7;
    }
    if (sub_DllBox_00000890(self->m_10, 0x200, 0)) {
        return 9;
    }
    if (sub_DllBox_000002C0(self->m_1C) == -3) {
        return 0xc;
    }
    return 0;
}
