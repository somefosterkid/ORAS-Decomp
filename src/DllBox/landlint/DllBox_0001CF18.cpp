//! DllBox:0x0001CF18 sub_DllBox_0001CF18
#include "DllBox/Unk_DllBox_this_000112B0.h"
#include "proto/sub_DllBox_000001E0.h"

extern "C" s32 sub_DllBox_0001CF18(Unk_DllBox_this_000112B0 *self) {
    if (!self->m_20) {
        self->m_28->vf8();
        switch (self->m_28->m_88) {
        case 0: break;
        case 1: return 0;
        case 2: return 2;
        case 3: return 1;
        case 4: return 3;
        case 5: self->ResetCursor(0x81); return 4;
        }
    }
    self->m_20 = 0;
    switch (sub_DllBox_000002A0(self->m_18)) {
    case 1: {
        self->m_20 = 1;
        u32 id = sub_DllBox_00000358(self->m_18);
        if (id >= 0x95) {
            self->SetCursor(id);
            return 6;
        }
        return 0;
    }
    case 2:
    case 4:
        self->m_20 = 1;
        return 0;
    case 3:
        return 0;
    case 0:
        break;
    }
    if (sub_DllBox_000002B8(self->m_10, 0x10, 0)) {
        s32 id = sub_DllBox_000001E0(self->m_1C);
        if (id == 0x81) {
            self->m_28->Push(8);
        } else if (id == 0x95) {
            return 7;
        } else {
            return id - 0x8e;
        }
    } else if (sub_DllBox_000002C0(self->m_1C) == -3) {
        return 5;
    }
    return 0;
}
