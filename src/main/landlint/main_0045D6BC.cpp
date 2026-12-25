//@flags: fpreg
//! 0x0045D6BC sub_main_0045D6BC
#include "types.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005E0AD4.h"
#include "main/Unk_main_ThreadOwner.h"
#include "proto/sub_main_0011F074.h"
#include "main/sub_main_00139C5C.h"
//softfp-evidence: the game reads value with vldr s16,[sp,#0x20] as the fifth argument, not from s0 (0x0045D6BC)
extern "C" __softfp void sub_main_0045D6BC(Unk_main_ThreadOwner *owner, s32 a1, u8 a2, Unk_main_Heap *heap, f32 value) {
    if (owner->m_11 != 0) {
        sub_main_0011F074(0, 0, 0);
    }
    owner->m_11 = a2;
    Unk_main_vtable_005E0AD4 *thread = new (heap) Unk_main_vtable_005E0AD4(heap, owner, value);
    owner->m_14 = thread;
    sub_main_00139C5C(thread, a1);
}
