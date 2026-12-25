//! DllSequence:0x00008E1C sub_DllSequence_00008E1C
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_000181D8.h"
#include "DllSequence/Unk_SeqModelLoad.h"
#include "DllSequence/sub_DllSequence_00000220.h"
#include "DllSequence/sub_DllSequence_00000458.h"
#include "DllSequence/sub_DllSequence_00000468.h"
#include "DllSequence/sub_DllSequence_00000580.h"
#include "DllSequence/sub_DllSequence_00000588.h"
#include "DllSequence/sub_DllSequence_00000590.h"
#include "DllSequence/sub_DllSequence_00000598.h"
#include "DllSequence/sub_DllSequence_000005A0.h"
#include "DllSequence/sub_DllSequence_000005A8.h"

extern "C" void sub_DllSequence_00008E1C(Unk_DllSequence_vtable_000181D8 *self)
{
    Unk_DllSequence_vtable_000181D8_Poly *obj;
    {
        void *ld0 = self->m_5c;
        sub_DllSequence_00000458(self->m_44, ld0);
    }
    sub_DllSequence_00000468(self->m_44, self->m_48, self->m_4c, self->m_50, self->m_54);
    int iVar2 = sub_DllSequence_00000580(self->m_3c);
    if (iVar2 == 0) {
        iVar2 = sub_DllSequence_00000590(self->m_3c);
        if (iVar2 == 0) {
            iVar2 = sub_DllSequence_000005A0(self->m_3c);
            if (iVar2 == 0) {
                sub_DllSequence_00000220(0, 0, 0);
                return;
            }
            void *mem = sub_DllSequence_00000248(0x10, self->m_c->m_0);
            if (mem != 0) {
                obj = sub_DllSequence_000005A8(mem);
            } else {
                obj = 0;
            }
        } else {
            void *mem = sub_DllSequence_00000248(0x1c, self->m_c->m_0);
            if (mem != 0) {
                obj = sub_DllSequence_00000598(mem);
            } else {
                obj = 0;
            }
        }
        self->m_40 = obj;
        obj->vf3(self->m_c->m_4, self->m_c->m_8, self->m_3c, 0);
        return;
    } else {
        void *mem = sub_DllSequence_00000248(0x10, self->m_c->m_0);
        obj = (mem != 0) ? sub_DllSequence_00000588(mem) : 0;
        self->m_40 = obj;
        obj->vf3(self->m_c->m_4, self->m_c->m_8, self->m_3c, 0);
        return;
    }
}
