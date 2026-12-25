//! DllField:0x000A4F50 sub_DllField_000A4F50
#include "types.h"
#include "DllField/Unk_DllField_this_0001976C.h"
#include "proto/sub_DllField_00000BD0.h"

extern "C" void sub_DllField_0009018C(FieldEvActor *actor, u32 frame);

static __forceinline void Body(Unk_DllField_this_0001976C *self, u32 frame) {
    if (sub_DllField_00000BD0(self->m_C) != 0) {
        sub_DllField_0009018C(sub_DllField_00000BD0(self->m_C), frame);
    }
}

extern "C" void sub_DllField_000A4F50(Unk_DllField_this_0001976C *self, u32 frame) {
    if (self->m_490 == 0) {
        Body(self, frame);
    }
}
