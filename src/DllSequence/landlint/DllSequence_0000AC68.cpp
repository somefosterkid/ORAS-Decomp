//! DllSequence:0x0000AC68 sub_DllSequence_0000AC68
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00018408.h"
#include "DllSequence/Unk_SeqSlot.h"
#include "DllSequence/Unk_SeqContext.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
struct Unk_DllSequence_vtable_00018408_Poly;
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllSequence_00000220(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllSequence_00000710(Unk_DllSequence_vtable_00018408_Poly *, f32);


//! DllSequence:0x0000AC68 sub_DllSequence_0000AC68
extern "C" void sub_DllSequence_0000AC68(Unk_DllSequence_vtable_00018408 *arg0) {
    Unk_DllSequence_vtable_00018408_Poly *temp_r0;

    arg0->m_3c = 0;
    Unk_SeqSlot *e_p = &arg0->m_10[arg0->m_18];
    Unk_DllSequence_vtable_00018408 *a_94 = arg0;
    Unk_DllSequence_vtable_00018408 *a_94_t64 = a_94;
    e_p->m_particle = (u8 **) a_94_t64->m_44;
    temp_r0 = (Unk_DllSequence_vtable_00018408_Poly *)(arg0->m_44);
    Unk_DllSequence_vtable_00018408_Poly *temp_r0_l = temp_r0;
    temp_r0_l->vf5(1);
    if (arg0->m_c->m_80 != 0) {
        sub_DllSequence_00000710(arg0->m_44, 0.0f);
        if (arg0->m_1c == arg0->m_20) {
            sub_DllSequence_00000220(0, 0, 0);
            /* Duplicate return node #3. Try simplifying control flow for better match */
            sub_DllSequence_00000710(arg0->m_44, 1.0f);
            return;
        }
        return;
    }
    sub_DllSequence_00000710(arg0->m_44, 1.0f);
}
