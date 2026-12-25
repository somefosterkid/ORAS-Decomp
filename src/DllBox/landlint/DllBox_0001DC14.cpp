//! DllBox:0x0001DC14 sub_DllBox_0001DC14
#include "DllBox/Unk_DllBox_this_000112B0.h"
extern "C" bool sub_DllBox_000008B0(void *p, s32 dir);

extern "C" s32 sub_DllBox_0001DC14(Unk_DllBox_this_000112B0 *self) {
    if (!self->m_20) {
        self->m_28->vf8();
        switch (self->m_28->m_88) {
        case 1: return 0;
        case 3: return 1;
        }
    }
    self->m_20 = false;
    switch (sub_DllBox_000002A0(self->m_18)) {
    case 1: {
        self->m_20 = true;
        u32 id = sub_DllBox_00000358(self->m_18);
        if (id < 0x1e) {
            self->SetCursor(id);
            return 7;
        }
        return 0;
    }
    case 2:
    case 4:
        self->m_20 = true;
        return 0;
    case 3: {
        s32 id = sub_DllBox_000002A8(self->m_18);
        if (id == 0x80) return 2;
        if (id == 0x82) return 4;
        if (id == 0x83) return 6;
        return 0;
    }
    case 0:
        break;
    }
    if (sub_DllBox_000002B8(self->m_10, 0x10, 0)) {
        return 2;
    }
    if (sub_DllBox_00000890(self->m_10, 0x100, 0)) {
        return 3;
    }
    if (sub_DllBox_00000890(self->m_10, 0x200, 0)) {
        return 5;
    }
    if (sub_DllBox_000008B0(self->m_8, 1)) {
        return 3;
    }
    if (sub_DllBox_000008B0(self->m_8, 2)) {
        return 5;
    }
    return 0;
}
