//! 0x004C5840 sub_main_004C5840
#include "types.h"
#include "Unk_main_vtable_005DD198.h"
#include "Unk_main_vtable_005DD198_4.h"
#include "Unk_main_vtable_005DD198_8.h"

extern "C" u32 sub_main_004C5840(Unk_main_vtable_005DD198 *self)
{
    u32 i;
    Unk_main_vtable_005DD198_4_0 *p;
    bool b;

    for (i = 0; i < self->m_8->m_0; i = i + 1) {
        p = self->m_4[i].m_0;
        b = p->m_4b != 0;
        if (b && p->m_49 != 0) {
            return self->m_4[i].m_0->m_4;
        }
    }
    return 0xffffffff;
}
