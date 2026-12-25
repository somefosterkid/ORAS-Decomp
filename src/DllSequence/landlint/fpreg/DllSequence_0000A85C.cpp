//@flags: fpreg
//! DllSequence:0x0000A85C sub_DllSequence_0000A85C
#include "types.h"
#include "DllSequence/Unk_SeqCommandViews.h"
#include "main/Unk_main_003F721C_Owner.h"
#include "DllSequence/sub_DllSequence_00000788.h"
#include "DllSequence/sub_DllSequence_00000790.h"
#include "proto/sub_DllSequence_0000A85C.h"
#include "proto/sub_DllSequence_00000538.h"

extern "C" void sub_DllSequence_0000A85C(void *step, u32 a, u32 b, void *c, Unk_main_Heap *d, u32 e) {
    Unk_SeqFileReq req;

    req.m_0 = 0x10;
    req.m_10 = 0;
    req.m_14 = 0;
    req.m_18 = 0;
    req.m_1c = 0;
    req.m_20 = 0;
    req.m_24 = 0;
    req.m_4 = a;
    req.m_8 = b;
    req.m_c = e;
    req.m_10 = static_cast<Unk_main_Heap_Slot13 *>(sub_DllSequence_00000788(0xC))->vf13();
    req.m_18 = d;
    req.m_1c = 0x80;
    req.m_20 = c;
    if (sub_DllSequence_00000790(static_cast<Unk_iface_xy_system_sequence_ICommand *>(step)->m_c->m_27c, &req) == 0) {
        sub_DllSequence_00000538(0, 0, 0);
    }
}
