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
    s32 result;
    if (self->m_38 != 0) {
        result = 1;
        return result;
    }
    switch (self->m_3c) {
    default:
        sub_DllSequence_00000220(0, 0, 0);
        result = 0;
        return result;
    case 0:
        if (self->m_2c == 3) {
            result = sub_DllSequence_00000430(self->m_c->m_27c, &self->m_44);
            if (result != 0) {
                self->m_3c++;
            } else {
                return result;
            }
        }
    case 1:
    {
        Unk_sub_00470EC0_Arg0 req;
        u32 mode = self->m_2c;
        s32 value = mode == 0;
        if (mode == 0) {
            req.m_11 = 0;
        } else {
            value = mode == 1;
        }
        if (!value) {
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
