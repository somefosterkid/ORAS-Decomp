//@flags: fpreg
#include "types.h"
#include "Unk_main_vtable_005DE35C.h"
#include "proto/sub_0013F8DC.h"
#include "proto/sub_00133218.h"

static __forceinline void Unk_Stop(Unk_main_vtable_005DE35C *t)
{
    if (!t->m_26) {
        t->vf5();
        if (t->m_24) sub_main_00170414(&t->m_14);
        t->m_26 = 1;
    }
}

//! 0x003A48E4 sub_main_003A48E4
//softfp-evidence: code.bin 0x003A48E4 takes a4 from the caller stack (vldr s16,[sp,#0x28])
extern "C" __softfp bool sub_main_003A48E4(Unk_main_003A48E4_Owner *self, Unk_main_Heap *heap, s8 a2, s32 a3, f32 a4, u32 a5)
{
    if (self->m_84 != 0 && sub_0013F8DC(self->m_84)) Unk_Stop(self->m_84);
    while (self->m_84 != 0 && sub_0013F8DC(self->m_84)) sub_00133218(0xF4240);
    if (self->m_84 != 0) {
        delete self->m_84;
        self->m_84 = 0;
    }
    self->m_84 = new (heap) Unk_main_vtable_005DE35C(heap, a4);
    if (self->m_84 == 0) return false;
    self->m_84->SetUp(a2, a3, self);
    self->m_84->sub_00139C5C(a5);
    return true;
}
