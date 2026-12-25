//! DllSequence:0x00006904 sub_DllSequence_00006904
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00017DB0.h"
#include "DllSequence/sub_DllSequence_00000448.h"
#include "DllSequence/sub_DllSequence_00000450.h"

extern "C" void sub_DllSequence_00006904(Unk_DllSequence_vtable_00017DB0 *object) {
    if (object->m_40 != 0) {
        u32 i = object->m_18; Unk_SeqSlot *b = object->m_10; Unk_SeqSlot *e_p = b + i;
        e_p->m_8 = 0;
        if (object->m_38 != 0) {
            sub_DllSequence_00000448(object->m_c->m_handle, object->m_40, 0, -1);
        }
        sub_DllSequence_00000450(object->m_c->m_handle, object->m_40);
    }
}
