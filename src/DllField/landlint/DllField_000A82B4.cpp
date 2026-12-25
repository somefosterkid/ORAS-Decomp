//! DllField:0x000A82B4 sub_DllField_000A82B4
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010A878.h"
#include "DllField/Unk_DllField_MsgStart_00054308.h"
#include "DllField/Unk_DllField_SlotWork.h"
#include "DllField/FieldAnimStep.h"
#include "proto/sub_DllField_0007412C.h"
#include "DllField/sub_DllField_00073EE0.h"
#include "DllField/sub_DllField_00073F7C.h"
#include "DllField/sub_DllField_000AB988.h"
#include "DllField/sub_DllField_00074158.h"
#include "DllField/sub_DllField_00004E40.h"
#include "DllField/sub_DllField_00004E48.h"
#include "DllField/sub_DllField_000012A8.h"
#include "DllField/sub_DllField_000012B0.h"

static __forceinline void Close(Unk_DllField_vtable_0010A878 *self, const s32 &off) {
    self->m_46 = off;
    sub_DllField_00073EE0(self, off);
    sub_DllField_0007412C(self->m_10, 1, 7, 0);
    sub_DllField_00001280(self->m_10->m_98[1].m_0, 1);
    sub_DllField_00001280(self->m_10->m_98[2].m_0, off);
}

static __forceinline void ShowMessage(Unk_DllField_vtable_0010A878 *self, s32 number, s32 pane) {
    Unk_DllField_vtable_0010A998 *owner = self->m_10;
    Unk_main_vtable_005DE3BC *text = self->m_58;
    sub_DllField_000002B8(static_cast<Unk_main_vtable_005DE400 *>(owner->m_c4), number, text);
    sub_DllField_000012B0(sub_DllField_000012A8(owner->m_98[2].m_0, pane), text, -1);
}

extern "C" s32 sub_DllField_000A82B4(Unk_DllField_vtable_0010A878 *self) {
    switch (self->m_46) {
    case 0:
        sub_DllField_00001280(self->m_10->m_98[1].m_0, 0);
        sub_DllField_00001280(self->m_10->m_98[2].m_0, 1);
        sub_DllField_00073F7C(self, 0, 0);
        sub_DllField_00074630(reinterpret_cast<FieldAnimStep *>(self->m_10), 2, 2, 1);
        if (sub_DllField_00004E40(self->m_1c) == 0) {
            sub_DllField_00004E48(self->m_1c);
            ShowMessage(self, 0x22, 0x53);
            sub_DllField_00074158(self->m_10, 2, 0x59, 0x2a);
            sub_DllField_00074630(reinterpret_cast<FieldAnimStep *>(self->m_10), 2, 4, 1);
            self->m_46 = 1;
        } else {
            if (self->m_fd == 1) {
                ShowMessage(self, 0x40, 0x53);
            } else {
                ShowMessage(self, 0x23, 0x53);
            }
            sub_DllField_00074158(self->m_10, 2, 0x59, 0x28);
            sub_DllField_00074630(reinterpret_cast<FieldAnimStep *>(self->m_10), 2, 5, 1);
            self->m_46 = 3;
        }
        break;
    case 1:
        if (sub_DllField_00001260(self->m_10->m_98[2].m_0, 2) != 0) {
            sub_DllField_00073F7C(self, 1, 0);
            self->m_46 = 2;
        }
        break;
    case 2:
        if (self->m_40 == 0) {
            if (self->m_fd == 1) {
                ShowMessage(self, 0x40, 0x53);
                self->m_46 = 9;
            } else {
                ShowMessage(self, 0x23, 0x53);
                self->m_46 = 4;
            }
            sub_DllField_00074158(self->m_10, 2, 0x59, 0x28);
            sub_DllField_00074630(reinterpret_cast<FieldAnimStep *>(self->m_10), 2, 5, 1);
            sub_DllField_00073F7C(self, 1, 1);
            self->m_40 = 3;
        }
        break;
    case 3:
        if (sub_DllField_00001260(self->m_10->m_98[2].m_0, 2) != 0) {
            sub_DllField_00073F7C(self, 1, 1);
            if (self->m_fd == 1) {
                self->m_46 = 9;
            } else {
                self->m_46 = 4;
            }
        }
        break;
    case 4:
        if (self->m_40 == 0) {
            ShowMessage(self, 0x40, 0x53);
            self->m_40 = 3;
            self->m_46 = 9;
        } else if (self->m_40 == 1) {
            ShowMessage(self, 0x42, 0x53);
            sub_DllField_00074158(self->m_10, 2, 0x59, 0x2b);
            sub_DllField_00073F7C(self, 1, 0);
            sub_DllField_00074630(reinterpret_cast<FieldAnimStep *>(self->m_10), 2, 4, 1);
            self->m_40 = 3;
            self->m_46 = 6;
        }
        break;
    case 5:
    case 6:
        if (self->m_40 == 0) {
            sub_DllField_00073F7C(self, 0, 0);
            self->m_40 = 3;
            self->m_46 = 7;
        }
        break;
    case 7:
        sub_DllField_00074630(reinterpret_cast<FieldAnimStep *>(self->m_10), 2, 3, 1);
        self->m_46 = 8;
        break;
    case 8:
        if (sub_DllField_00001260(self->m_10->m_98[2].m_0, 3) != 0) {
            Close(self, 0);
            self->m_4->onRequest(0x13);
            return 1;
        }
        break;
    case 9:
        if (self->m_40 == 0) {
            sub_DllField_00074158(self->m_10, 2, 0x59, 0x2a);
            sub_DllField_00074630(reinterpret_cast<FieldAnimStep *>(self->m_10), 2, 4, 1);
            self->m_40 = 3;
            if (sub_DllField_000AB988(self) != 0) {
                sub_DllField_00073F7C(self, 1, 0);
                self->m_46 = 0xa;
            } else {
                sub_DllField_00073F7C(self, 1, 0);
                self->m_46 = 0xb;
            }
        } else if (self->m_40 == 1) {
            ShowMessage(self, 0x42, 0x53);
            sub_DllField_00074158(self->m_10, 2, 0x59, 0x2b);
            sub_DllField_00073F7C(self, 1, 0);
            sub_DllField_00074630(reinterpret_cast<FieldAnimStep *>(self->m_10), 2, 4, 1);
            self->m_40 = 3;
            self->m_46 = 6;
        }
        break;
    case 10:
        if (self->m_40 == 0) {
            ShowMessage(self, 0x41, 0x53);
            sub_DllField_00074158(self->m_10, 2, 0x59, 0x2b);
            sub_DllField_00073F7C(self, 1, 0);
            self->m_40 = 3;
            self->m_46 = 5;
        }
        break;
    case 11:
        if (self->m_40 == 0) {
            ShowMessage(self, 0x42, 0x53);
            sub_DllField_00074158(self->m_10, 2, 0x59, 0x2b);
            sub_DllField_00073F7C(self, 1, 0);
            self->m_40 = 3;
            self->m_46 = 6;
        }
        break;
    }
    return 0;
}
