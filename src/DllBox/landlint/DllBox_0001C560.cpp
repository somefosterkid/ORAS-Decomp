//! DllBox:0x0001C560 sub_DllBox_0001C560
#include "DllBox/Unk_DllBox_this_000112B0.h"
#include "proto/sub_DllBox_000001E0.h"

extern "C" s32 sub_DllBox_0001C560(Unk_DllBox_this_000112B0 *self) {
    if (!self->m_20) {
        self->m_28->vf8();
        switch (self->m_28->m_88) {
        case 1:
            return 0;
        case 3:
            return 1;
        case 5:
            self->ResetCursor(0x81);
            return 3;
        }
    }
    self->m_20 = false;
    switch (sub_DllBox_000002A0(self->m_18)) {
    case 1: {
        self->m_20 = true;
        u32 id = sub_DllBox_00000358(self->m_18);
        if (id < 0x24) {
            self->SetCursor(id);
            return 10;
        }
        return 0;
    }
    case 2:
    case 4:
        self->m_20 = true;
        return 0;
    case 3: {
        u32 id = sub_DllBox_000002A8(self->m_18);
        if (id == 0x82) {
            self->ResetCursor(0x80);
            return 5;
        }
        if (id == 0x83) {
            self->ResetCursor(0x80);
            return 7;
        }
        if (id == 0x80) {
            self->ResetCursor(0x80);
            return 2;
        }
        if (id < 0x24) {
            return 9;
        }
        return 0;
    }
    case 0:
        break;
    }
    if (sub_DllBox_000002B8(self->m_10, 0x10, 0)) {
        s32 id = sub_DllBox_000001E0(self->m_1C);
        if (id != 0x80) {
            if (id != 0x81) {
                return 9;
            }
            self->m_28->Push(8);
        }
    } else if (sub_DllBox_00000890(self->m_10, 0x100, 0)) {
        self->ResetCursor(0x80);
        return 4;
    } else if (sub_DllBox_00000890(self->m_10, 0x200, 0)) {
        self->ResetCursor(0x80);
        return 6;
    } else {
        switch (sub_DllBox_000002C0(self->m_1C)) {
        case -6:
            if (sub_DllBox_000001E0(self->m_1C) == 0x80) {
                return 4;
            }
            break;
        case -5:
            if (sub_DllBox_000001E0(self->m_1C) == 0x80) {
                return 6;
            }
            break;
        case -3:
            return 8;
        }
    }
    return 0;
}
