//@flags: fpreg
//! DllBag:0x00006838 sub_DllBag_00006838
#include "types.h"
#include "DllBag/Unk_DllBag_vtable_00015C68.h"
#include "DllBag/sub_DllBag_0000BCB0.h"
#include "DllBag/sub_DllBag_0000B6E0.h"
#include "DllBag/sub_DllBag_000001E8.h"
#include "DllBag/sub_DllBag_0000B688.h"
#include "DllBag/sub_DllBag_000005E8.h"
#include "DllBag/sub_DllBag_0000B630.h"
#include "proto/sub_DllBag_00000230.h"
#include "proto/sub_DllBag_00000238.h"

extern "C" s32 sub_DllBag_00006838(Unk_DllBag_vtable_00015C68 *self, s32 arg1) {
    if (self->m_58 == 0) {
        sub_DllBag_0000BCB0(self, arg1);
    }
    Unk_DllBag_vtable_00015C88 *gw = self->m_58->m_0;
    if ((sub_DllBag_00000230(gw->m_8) != 0) && (sub_DllBag_00000238(gw->m_6c) != 0)) {
        sub_DllBag_0000B6E0(self, 1);
        sub_DllBag_000001E8(self->m_58->m_0->m_8, 1, 0x156, 0);
        {  Unk_DllBag_vtable_00015C88 *work = self->m_58->m_0; sub_DllBag_0000B688(work, 1, 1, 0, 1); }
        Unk_DllBag_MainSystemPanels *panels = self->m_58->m_4;
        sub_DllBag_000005E8(panels->m_14, 0, 1);
        sub_DllBag_000005E8(panels->m_14, 1, 1);
        sub_DllBag_000005E8(panels->m_14, 2, 1);
        sub_DllBag_000005E8(panels->m_14, 3, 0);
        sub_DllBag_000005E8(panels->m_14, 4, 1);
        return sub_DllBag_0000B630(self, 0x48);
    }
    return 0x47;
}
