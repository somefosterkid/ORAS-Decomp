//@flags: fpreg
//! 0x003F4D0C sub_main_003F4D0C
#include "types.h"
#include "Unk_main_slots003F4FDC.h"
#include "HeapNew.h"

static __forceinline void Clear(Unk_main_slot003F4FDC *s) {
    s->m_0 = 0;
    s->m_c = 0;
    s->m_10 = 0;
    s->m_4 = 0;
    s->m_8 = 0;
    s->m_14 = 0;
    s->m_18 = 0;
    s->m_1c = 0;
    s->m_20 = 0;
    s->m_24 = 0;
}

//softfp-evidence: code.bin 0x003F4D0C (Rev 2 0x003F49A0) takes the two floats from the stack (add r0, sp, #0x1c; vldmia r0, {s16, s17})
extern "C" __softfp void sub_main_003F4D0C(Unk_main_slots003F4FDC *self, Unk_main_Heap *heap, u32 a2, u32 count, s32 a4, f32 a5, f32 a6) {
    self->m_0 = heap;
    self->m_4 = a2;
    self->m_8 = static_cast<Unk_main_slot003F4FDC *>(sub_00123574(count * sizeof(Unk_main_slot003F4FDC), heap));
    self->m_c = count;
    self->m_14 = a4;
    self->m_18 = a5;
    self->m_1c = a6;
    for (u32 i = 0; i < self->m_c; i++) {
        Clear(&self->m_8[i]);
    }
    self->m_20 = 0;
}
