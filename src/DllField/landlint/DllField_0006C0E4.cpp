//! DllField:0x0006C0E4 sub_DllField_0006C0E4
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010B094.h"
#include "DllField/FieldAnimStep.h"
#include "DllField/sub_DllField_000011B8.h"
#include "DllField/sub_DllField_00001318.h"
#include "DllField/sub_DllField_000011C0.h"

extern "C" void sub_DllField_0006C0E4(Unk_DllField_vtable_0010B094 *menu, s32 anim)
{
    s32 last;
    s32 next = anim;  // needed for the match
    last = menu->m_c4;
    if ((last != 0xD) && (sub_DllField_000016F0(menu->m_70, last) != 0)) {
        sub_DllField_00003990(menu->m_70, last);
    }
    sub_DllField_000011B8(menu->m_70, next, 1);
    sub_DllField_00001318(menu->m_70, next, 0.0f);
    sub_DllField_000011C0(menu->m_70, next, 1);
    menu->m_c4 = next;
}
