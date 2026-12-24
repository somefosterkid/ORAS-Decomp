//! DllSequence:0x0001058C sub_DllSequence_0001058C
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00018FA4.h"
#include "DllSequence/Unk_SeqSlot.h"
struct Unk_SeqSlotObj;

extern "C" s32 sub_DllSequence_00000A28(Unk_SeqSlotObj *, f32, f32);

extern "C" void sub_DllSequence_0001058C(Unk_DllSequence_vtable_00018FA4 *arg0) {
    Unk_SeqSlot *e = &arg0->m_10[arg0->m_18];
    sub_DllSequence_00000A28(e->m_c, 0.0f, 1.0f);
}
