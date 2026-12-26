//! DllSequence:0x000100A0 sub_DllSequence_000100A0
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00018F34.h"
#include "DllSequence/Unk_SeqContext.h"
#include "DllSequence/sub_DllSequence_000005F0.h"
#include "Unk_Rec12_DllSequence_000005F0.h"

extern "C" void sub_DllSequence_000100A0(Unk_DllSequence_vtable_00018F34 *object) {
    s32 zero = 0;
    u8 ahead = object->m_c->m_60->m_1;
    Unk_Rec12_DllSequence_000005F0 rec12;
    rec12.m_2 = zero;
    rec12.m_4 = zero;
    rec12.m_8 = zero;
    if (ahead != 0) {
        rec12.m_0 = 5;
        rec12.m_3 = 2;
        object->m_34 = sub_DllSequence_000005F0(object->m_c->m_268, object->m_c->m_4, object->m_c->m_8, &rec12);
        return;
    }
    rec12.m_0 = 4;
    rec12.m_3 = 2;
    object->m_34 = sub_DllSequence_000005F0(object->m_c->m_268, object->m_c->m_4, object->m_c->m_8, &rec12);
}
