//@flags: fpreg
//! DllField:0x000A9130 sub_DllField_000A9130
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010A878.h"
#include "DllField/Unk_DllField_vtable_0010A998_4.h"
#include "DllField/Unk_DllField_MsgStart_00054308.h"
#include "DllField/FieldAnimStep.h"
#include "DllField/Unk_DllField_SlotWork.h"
#include "DllField/sub_DllField_000012A8.h"
#include "DllField/sub_DllField_000012B0.h"
#include "DllField/sub_DllField_00003F70.h"
#include "DllField/sub_DllField_00073EE0.h"
#include "DllField/sub_DllField_00073F7C.h"
#include "proto/sub_DllField_0007412C.h"
#include "DllField/sub_DllField_00074158.h"

extern "C" void sub_DllField_00001030(void *words, s32 index, u32 number, s32 digits, s32 space, s32 zenkaku);
extern "C" void sub_DllField_00004E60(void *arg, s32 a1);
extern "C" u8 sub_DllField_00004E68(Unk_main_Heap *heap);
extern "C" void sub_DllField_00073D84(Unk_DllField_vtable_0010A998 *owner, s32 layout, s32 pane, s32 text, s32 size);

extern const s32 data_DllField_000FB9D4[4];  // message number of each result bit

static __forceinline u32 SearchCount() {
    u32 count = sub_DllField_00003F70();
    if (count >= 100) {
        return 99;
    }
    return count;
}

static __forceinline void ShowMessage(Unk_DllField_vtable_0010A878 *self, s32 number, s32 pane) {
    Unk_DllField_vtable_0010A998 *owner = self->m_10;
    Unk_main_vtable_005DE3BC *text = self->m_58;
    sub_DllField_000002B8((Unk_main_vtable_005DE400 *)owner->m_c4, number, text);
    sub_DllField_000012B0(sub_DllField_000012A8(owner->m_98[2].m_0, pane), text, -1);
}

extern "C" s32 sub_DllField_000A9130(Unk_DllField_vtable_0010A878 *self) {
    switch (self->m_46) {
    case 0:
        sub_DllField_00001280(self->m_10->m_98[1].m_0, 0);
        sub_DllField_00001280(self->m_10->m_98[2].m_0, 1);
        sub_DllField_00073F7C(self, 0, 0);
        ShowMessage(self, 0x2c, 0x53);
        sub_DllField_00074158(self->m_10, 2, 0x59, 0x28);
        sub_DllField_00074630(self->m_10, 2, 2, 1);
        sub_DllField_00074630(self->m_10, 2, 5, 1);
        self->m_46 = 1;
        break;
    case 1:
        if (sub_DllField_00001260(self->m_10->m_98[2].m_0, 2) != 0) {
            sub_DllField_00073F7C(self, 1, 1);
            self->m_46 = 2;
        }
        break;
    case 2:
        if (self->m_40 == 0) {
            Unk_DllField_vtable_0010A998_4 *work = self->m_10->m_4;
            sub_DllField_0007412C(self->m_10, 2, 0x62, 1);
            sub_DllField_0007412C(self->m_10, 2, 0x68, 1);
            sub_DllField_00074630(self->m_10, 2, 4, 1);
            u32 count = SearchCount();
            {
                void * arg1_0 = self->m_10->m_d0;
                sub_DllField_00001030(arg1_0, 0, count, 2, 0, 1);
            }
            sub_DllField_00073D84(self->m_10, 2, 0x53, 0x30, 0x80);
            sub_DllField_00074158(self->m_10, 2, 0x59, 0x2a);
            sub_DllField_00073F7C(self, 1, 0);
            self->m_fe = sub_DllField_00004E68(work->m_4);
            sub_DllField_00004E60(self->m_30, 0);
            self->m_46 = 3;
        } else if (self->m_40 == 1) {
            sub_DllField_00073F7C(self, 0, 0);
            self->m_40 = 3;
            self->m_46 = 5;
        }
        break;
    case 3:
        if (self->m_40 != 0) {
            break;
        }
        self->m_40 = 3;
        self->m_46 = 4;
    case 4:
        if (self->m_fe == 0) {
            sub_DllField_00073F7C(self, 0, 0);
            self->m_46 = 5;
            break;
        }
        {
            u32 i = 0;
            do {
                if (self->m_fe & (1 << i)) {
                    u32 left = self->m_fe ^ (1 << i);
                    ShowMessage(self, data_DllField_000FB9D4[i], 0x53);
                    if (left == 0) {
                        s32 kept = 0x2b;
                        sub_DllField_00074158(self->m_10, 2, 0x59, kept);
                    } else {
                        sub_DllField_00074158(self->m_10, 2, 0x59, 0x2a);
                    }
                    self->m_fe = left;
                    break;
                }
                i++;
            } while (i < 4);
        }
        self->m_46 = 3;
        break;
    case 5:
        sub_DllField_00074630(self->m_10, 2, 3, 1);
        self->m_46 = 6;
        break;
    case 6:
        if (sub_DllField_00001260(self->m_10->m_98[2].m_0, 3) != 0) {
            self->m_46 = 0;
            sub_DllField_00073EE0(self, 0);
            self->m_4->onRequest(0x13);
            return 1;
        }
        break;
    }
    return 2;
}
