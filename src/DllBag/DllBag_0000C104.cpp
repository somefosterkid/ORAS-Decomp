//! DllBag:0x0000C104 sub_DllBag_0000C104
#include "types.h"
#include <new>
#include "DllBag/Unk_DllBag_vtable_00015C68.h"
#include "proto/sub_DllBag_0000C104.h"
#include "DllBag/sub_DllBag_000002D0.h"
#include "DllBag/sub_DllBag_00000588.h"
#include "DllBag/sub_DllBag_00000830.h"

extern "C" void sub_DllBag_0000C104(void *a0, s32 a1) {
    Unk_DllBag_vtable_00015C68 *self = static_cast<Unk_DllBag_vtable_00015C68 *>(a0);
    s32 value;
    f32 value2;
    void *p = &self->m_8;
    if (self->m_58->m_14 != 0) {
        sub_DllBag_000002D0(self->m_58->m_14, &value, &value2);
        sub_DllBag_00000588(static_cast<Unk_DllBag_MainSystemEnv *>(p)->m_0->m_38, a1, value, value2);
        p = self->m_58->m_14;
        if (p != 0) {
            operator delete(sub_DllBag_00000830(p));
            self->m_58->m_14 = 0;
        }
    }
}
