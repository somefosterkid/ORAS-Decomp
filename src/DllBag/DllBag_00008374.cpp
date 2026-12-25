//@flags: fpreg
//! DllBag:0x00008374 sub_DllBag_00008374
#include "types.h"
#include "DllBag/Unk_DllBag_vtable_00015C68.h"
#include "DllBag/Unk_DllBag_vtable_00015C88.h"
#include "DllBag/Unk_DllBag_Entry_000153A4_00010888.h"
#include "DllBag/sub_DllBag_000001E8.h"
#include "DllBag/sub_DllBag_0000B688.h"
#include "DllBag/sub_DllBag_0000BCB0.h"
#include "DllBag/sub_DllBag_0000B6E0.h"
#include "DllBag/sub_DllBag_0000B630.h"
#include "proto/sub_DllBag_00000230.h"
#include "proto/sub_DllBag_00000238.h"
extern "C" s32 sub_DllBag_00008374(Unk_DllBag_vtable_00015C68 *self, s32 value) {
    Unk_DllBag_vtable_00015C88 *object;
    u32 index;
    Unk_DllBag_MainSystemView *mainSystemView;
    if (self->m_58 == 0) {
        sub_DllBag_0000BCB0(self, value);
    }
    object = self->m_58->m_0;
    if ((sub_DllBag_00000230(object->m_8) != 0) && (sub_DllBag_00000238(object->m_6c) != 0)) {
        sub_DllBag_0000B6E0(self, 1);
        mainSystemView = self->m_58;
        index = 0;
        do {
            sub_DllBag_000001E8(mainSystemView->m_0->m_8, 1, data_DllBag_000153A4[index].m_0, 0);
            index += 1;
        } while (index < 6U);
        Unk_DllBag_vtable_00015C88 *gw = self->m_58->m_0;
        sub_DllBag_0000B688(gw, 1, 0, 1, 1);
        return sub_DllBag_0000B630(self, 0x39);
    }
    return 0x38;
}
