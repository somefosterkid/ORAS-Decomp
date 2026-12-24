//@flags: fpreg
//! DllSequence:0x0000FD64 sub_DllSequence_0000FD64
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00018EC4.h"
#include "DllSequence/Unk_SeqSlot.h"
struct Unk_SeqSlotObj;

extern "C" s32 sub_DllSequence_00000960(Unk_SeqSlotObj *, int, s32);
#include "proto/sub_DllSequence_00000970.h"
#include "proto/sub_DllSequence_000009D8.h"

extern "C" void sub_DllSequence_0000FD64(Unk_DllSequence_vtable_00018EC4 *arg0) {
    Unk_SeqSlotObj *temp_r5;

    temp_r5 = arg0->m_10[arg0->m_18].m_c;
    if ((temp_r5 != 0) && (arg0->m_2b != 0)) {
        if (sub_DllSequence_000009D8(temp_r5) != 0) {
            sub_DllSequence_00000960(temp_r5, 0, 0);
            sub_DllSequence_00000970(temp_r5, 1);
            arg0->m_2b = 0U;
        }
    }
}
