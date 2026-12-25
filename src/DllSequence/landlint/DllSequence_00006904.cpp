//! DllSequence:0x00006904 sub_DllSequence_00006904
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00017DB0.h"
#include "DllSequence/sub_DllSequence_00000448.h"
#include "DllSequence/sub_DllSequence_00000450.h"

extern "C" void sub_DllSequence_00006904(Unk_DllSequence_vtable_00017DB0 *arg0) {
    if (arg0->m_40 != 0) {
        u32 i = arg0->m_18; Unk_SeqSlot *b = arg0->m_10; Unk_SeqSlot *e_p = b + i;
        e_p->m_8 = 0;
        if (arg0->m_38 != 0) {
            sub_DllSequence_00000448(arg0->m_c->m_handle, arg0->m_40, 0, -1);
        }
        sub_DllSequence_00000450(arg0->m_c->m_handle, arg0->m_40);
    }
}
