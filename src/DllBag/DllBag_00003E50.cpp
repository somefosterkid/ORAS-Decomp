//! DllBag:0x00003E50 sub_DllBag_00003E50
#include "types.h"
#include "DllBag/Unk_DllBag_vtable_00015C68.h"
#include "DllBag/Unk_DllBag_vtable_00015C88.h"
#include "DllBag/sub_DllBag_000004F0.h"
#include "DllBag/sub_DllBag_0000A04C.h"
#include "proto/sub_DllBag_00000268.h"
extern "C" s32 sub_DllBag_00003E50(Unk_DllBag_vtable_00015C68 *self) {
    s32 value;
    Unk_DllBag_vtable_00015C88 *object;
    object = self->m_58->m_0;
    value = sub_DllBag_000004F0(object->m_8);
    if (object->m_14 == 1) {
        if (value != 4) {
            return 4;
        }
        sub_DllBag_00000268(0x60000, 0, -1, 0);
    } else if (value != 0) {
        return 4;
    }
    if (self->m_58->m_2c == 1) {
      sub_DllBag_0000A04C(self->m_58->m_0, 0);
    }
    return self->m_8.m_3c;
}
