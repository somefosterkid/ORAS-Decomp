//@flags: fpreg
//! DllField:0x00059810 sub_DllField_00059810
#include "types.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005DF2CC.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/sub_DllField_00000C18.h"
#include "DllField/sub_DllField_00000C28.h"
#include "proto/sub_DllField_00002940.h"

extern "C" s32 sub_DllField_00059810(void)
{
    void *heap = sub_DllField_00001048()->m_sys0C->m_18;
    void *heap_s = heap;  // needed for the match
    Unk_DllField_EffectWork *sys = sub_DllField_00001048();
    Unk_main_vtable_005DF2CC *event = new (sub_DllField_00000C18(heap_s)) Unk_main_vtable_005DF2CC(sub_DllField_00000C18(heap_s));
    sub_DllField_00000C28(heap_s, event);
    sub_DllField_00002940(sys);
    return 0;
}
