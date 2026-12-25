//@flags: fpreg
//! DllSequence:0x00013D34 sub_DllSequence_00013D34
#include "types.h"
#include "main/Unk_sub_main_004A5D18_Arg0.h"
#include "DllSequence/Unk_DllSequence_vtable_00019558.h"
#include "DllSequence/Unk_DllSequence_vtable_00019558_C.h"
#include "DllSequence/Unk_SeqPlayerSys.h"
#include "DllSequence/Unk_SeqModelLoad.h"
#include "DllSequence/sub_DllSequence_00000C20.h"
#include "DllSequence/sub_DllSequence_00000C28.h"
#include "DllSequence/sub_DllSequence_00000C30.h"

extern "C" void sub_DllSequence_00013D34(Unk_DllSequence_vtable_00019558 *self, s32 value) {
    Unk_SeqBuildDesc desc;
    desc.m_0 = 0;
    desc.m_4 = 0;
    desc.m_8 = 0;
    desc.m_c = 0;
    desc.m_10 = 0;
    s32 first;
    if (0 == value) {
        first = 1;
    } else {
        first = 0;
    }
    desc.m_0 = first;
    desc.m_4 = self->m_4;
    desc.m_8 = self->m_c->m_4;
    desc.m_c = self->m_c->m_8;
    desc.m_10 = self->m_8->m_1c->m_8;
    void *mem = sub_DllSequence_00000248(sizeof(Unk_sub_main_004A5D18_Arg0), self->m_4);
    Unk_sub_main_004A5D18_Arg0 *obj = static_cast<Unk_sub_main_004A5D18_Arg0 *>(mem);
    if (mem != 0) {
        obj = sub_DllSequence_00000C28(mem, self->m_4, sub_DllSequence_00000C20(self->m_8), &desc);
    }
    self->m_c->m_268 = obj;
    if (value != 0) {
        sub_DllSequence_00000C30(obj, value);
    }
    self->m_c->m_26c = 1;
}
