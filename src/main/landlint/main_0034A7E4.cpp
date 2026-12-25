//! 0x0034A7E4 sub_main_0034A7E4
#include "types.h"
#include "Unk_main_vtable_005DD0C0.h"
#include "Unk_GroupLists_004416FC.h"
#include "HeapNew.h"
#include "main/Unk_main_003F721C_Owner.h"
#include "main/sub_main_0034A5BC.h"
#include "main/sub_main_0046CB34.h"

extern "C" s32 sub_main_0034A7E4(Unk_main_vtable_005DD0C0 *self) {
    Unk_main_Req_0046CB34 req;
    s32 result;
    result = self->m_38->vf4(self, self->m_14);
    if (result != 0) {
        result = sub_main_0034A5BC(self);
        if (result != 0) {
            if (self->m_14 != 0) {
                sub_00126174(0, 0, 0);
            }
            req.m_c = 0;
            req.m_0 = 0;
            req.m_4 = 1;
            req.m_d = 0;
            req.m_e = 0;
            req.m_14 = 0;
            req.m_18 = 0;
            req.m_f = 1;
            req.m_1c = 0;
            req.m_24 = 0;
            req.m_28 = 0;
            req.m_2c = 0;
            req.m_30 = 0;
            req.m_34 = 1;
            req.m_38 = 0;
            req.m_8 = 0;
            req.m_10 = 1;
            req.m_20 = 1;
            req.m_11 = 2;
            req.m_18 = sub_0012BCA4(0xC);
            req.m_1c = static_cast<Unk_main_Heap_Slot13 *>(sub_0012BCA4(0xC))->vf13();
            self->m_38->vf1(self, &req);
            self->m_14 = sub_main_0046CB34(self->m_10, &self->m_1c, self->m_8, self->m_c, &req);
            { u32 *at = &self->m_28; *at = self->m_2c; }  // needed for the match
            result = 1;
        }
    }
    return result;
}
