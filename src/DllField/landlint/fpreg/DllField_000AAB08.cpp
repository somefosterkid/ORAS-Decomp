//@flags: fpreg
//! DllField:0x000AAB08 sub_DllField_000AAB08
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010A878.h"
#include "DllField/FieldAACA8.h"
#include "DllField/sub_DllField_00073D18.h"
#include "DllField/FieldMonMessage.h"
#include "proto/sub_DllField_00002C88.h"

static __forceinline s32 *Push(s32 *p, s32 *last, const s32 &value) {
    if (p <= last) {
        *p = value;
        return p + 1;
    }
    sub_DllField_00000330(0, 0, 0);
    return p;
}

extern "C" void sub_DllField_000AAB08(Unk_DllField_vtable_0010A878 *self, Unk_DllField_AACA8_Args *args) {
    Unk_DllField_MsgFont_00054308 *world = self->m_10->m_d0;
    Unk_DllField_AACA8_Values *values = &args->m_30;  // needed for the match
    sub_DllField_00073D18(self, world, 0, args->m_10, args->m_2d);
    sub_DllField_00002C88(world, 1, values->m_00);
    Push(self->m_6c, &self->m_6c[31], 0xA2);
}
