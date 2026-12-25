//@flags: fpreg
//! DllSangoIntro:0x00006798 sub_DllSangoIntro_00006798
#include "types.h"
#include "DllSangoIntro/Unk_DllSangoIntro_vtable_000083C8.h"

extern "C" void sub_DllSangoIntro_00006798(Unk_DllSangoIntro_vtable_000083C8 *self)
{
    switch (self->m_6c) {
    case 0:
        {
            Unk_main_Heap *heap = self->m_20;
            Unk_DllSangoIntro_Link link = self->m_88;
            Unk_DllSangoIntro_vtable_00008320 *msg =
                new (heap) Unk_DllSangoIntro_vtable_00008320(heap, link);
            self->m_6c++;
            self->m_90 = msg;
        }
    case 1: {
        s32 step = self->m_68 + 1;
        self->m_68 = step % 20;
        self->m_6c = 0;
        break;
    }
    }
}
