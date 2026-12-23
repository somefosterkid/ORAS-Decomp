//! DllSequence:0x00007D2C sub_DllSequence_00007D2C
// twin of DllSequence:0x00009F98 sub_DllSequence_00009F98 (tools/g6/twinxfer.py, distance 0)
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_000180C0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
struct Unk_DllSequence_vtable_000180C0_Poly;
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllSequence_00000450(void *, Unk_DllSequence_vtable_000180C0_Poly *);

extern "C" void sub_DllSequence_00007D2C(Unk_DllSequence_vtable_000180C0 *arg0) {
    if (arg0->m_3c != 0) {
        {
            Unk_SeqSlot *c2_0 = arg0->m_10;
            s32 c2_1 = arg0->m_18;
            c2_0[c2_1].m_8 = 0;
        }
        sub_DllSequence_00000450(arg0->m_c->m_handle, arg0->m_3c);
    }
}
