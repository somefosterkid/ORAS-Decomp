//! DllBox:0x0001CA9C sub_DllBox_0001CA9C
#include "DllBox/Unk_DllBox_this_000112B0.h"
#include "proto/sub_DllBox_000001E0.h"

extern "C" s32 sub_DllBox_0001CA9C(Unk_DllBox_this_000112B0 *self) {
    if (!self->m_20) {
        self->m_28->vf8();
        switch (self->m_28->m_88) {
        case 0:
            break;
        case 1:
            return 0;
        case 2:
            return 2;
        case 3:
            return 1;
        case 4:
            return 3;
        case 5:
            self->ResetCursor(0x81);
            return 6;
        }
    }
    self->m_20 = false;
    switch (sub_DllBox_000002A0(self->m_18)) {
    case 1: {
        self->m_20 = true;
        u32 id = sub_DllBox_00000358(self->m_18);
        if (id < 0x24) {
            self->SetCursor(id);
            return 17;
        }
        return 0;
    }
    case 2:
    case 4:
        self->m_20 = true;
        return 0;
    case 3: {
        const s32 id = sub_DllBox_000002A8(self->m_18);
        if (id == 0x80) {
            u32 sel = id;
            self->SetCursor(sel);
            return 5;
        }
        if (id == 0x82) {
            self->ResetCursor(0x80);
            return 12;
        }
        if (id == 0x83) {
            self->ResetCursor(0x80);
            return 14;
        }
        if (id == 0x84) {
            return 8;
        }
        if (id == 0x85) {
            return 9;
        }
        if (id == 0x86) {
            return 10;
        }
        return 0;
    }
    case 0:
        break;
    }
    if (sub_DllBox_000002B8(self->m_10, 0x10, 0)) {
        s32 id = sub_DllBox_000001E0(self->m_1C);
        if (id == 0x80) {
            return 4;
        } else if (id == 0x81) {
            self->m_28->Push(8);
        } else {
            return 16;
        }
    } else if (sub_DllBox_00000890(self->m_10, 0x100, 0)) {
        self->ResetCursor(0x80);
        return 11;
    } else if (sub_DllBox_00000890(self->m_10, 0x200, 0)) {
        self->ResetCursor(0x80);
        return 13;
    } else if (sub_DllBox_000002B8(self->m_10, 0x1000, 0)) {
        return 7;
    } else {
        switch (sub_DllBox_000002C0(self->m_1C)) {
        case -6:
            if (sub_DllBox_000001E0(self->m_1C) == 0x80) {
                return 11;
            }
            break;
        case -5:
            if (sub_DllBox_000001E0(self->m_1C) == 0x80) {
                return 13;
            }
            break;
        case -3:
            return 15;
        }
    }
    return 0;
}
