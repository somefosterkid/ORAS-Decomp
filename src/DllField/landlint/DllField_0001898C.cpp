//! DllField:0x0001898C sub_DllField_0001898C
#include "types.h"
#include "DllField/FieldEvActor.h"
#include "DllField/Unk_DllField_this_0001976C.h"
#include "proto/sub_DllField_00000BD0.h"
extern "C" void sub_DllField_0009018C(FieldEvActor *actor, u32 frame);
static __forceinline void SetActorFrame(Unk_DllField_this_0001976C *self, u32 frame) {
    if (self->m_490 == 0 && sub_DllField_00000BD0(self->m_C) != 0) {
        sub_DllField_0009018C(sub_DllField_00000BD0(self->m_C), frame);
    }
}
extern "C" void sub_DllField_0001898C(Unk_DllField_this_0001976C *self) {
    if (self->m_730 == -1) {
        return;
    }
    self->m_730 = -1;
    SetActorFrame(self, 0);
}
