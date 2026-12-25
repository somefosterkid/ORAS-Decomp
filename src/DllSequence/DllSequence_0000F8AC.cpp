//! DllSequence:0x0000F8AC sub_DllSequence_0000F8AC
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00018E54.h"
#include "DllSequence/Unk_SeqContext.h"
#include "main/Unk_sub_00470EC0_Arg0.h"
#include "DllSequence/sub_DllSequence_00000220.h"
#include "proto/sub_DllSequence_00000430.h"
#include "DllSequence/sub_DllSequence_00000788.h"
#include "DllSequence/sub_DllSequence_000007F0.h"
#include "DllSequence/sub_DllSequence_00000800.h"

extern "C" s32 sub_DllSequence_0000F8AC(Unk_DllSequence_vtable_00018E54 *self) {
    s32 var_r0;
    if (self->m_38 != 0) {
        var_r0 = 1;
        return var_r0;
    }
    switch (self->m_3c) {
    default:
        sub_DllSequence_00000220(0, 0, 0);
        var_r0 = 0;
        return var_r0;
    case 0:
        if (self->m_2c == 3) {
            var_r0 = sub_DllSequence_00000430(self->m_c->m_27c, &self->m_44);
            if (var_r0 != 0) {
                self->m_3c++;
            } else {
                return var_r0;
            }
        }
    case 1:
    {
        Unk_sub_00470EC0_Arg0 req;
        u32 mode = self->m_2c;
        s32 var_z = mode == 0;
        if (mode == 0) {
            req.m_11 = 0;
        } else {
            var_z = mode == 1;
        }
        if (!var_z) {
            if (mode == 2) {
                req.m_11 = 2;
            } else if (mode == 3) {
                req.m_14 = self->m_44;
            }
        }
        req.m_10 = 1;
        req.m_18 = sub_DllSequence_00000788(0xC);
        Unk_main_Heap *heap = sub_DllSequence_00000788(0xC);
        req.m_38 = 1;
        req.m_1c = heap;
        self->m_40 = sub_DllSequence_000007F0(self->m_c->m_40, &self->m_48, self->m_c->m_4, self->m_c->m_8, &req);
        self->m_3c++;
    }
    case 2:
        return sub_DllSequence_00000800(static_cast<Unk_main_00470D4C *>(self->m_40));
    }
}
