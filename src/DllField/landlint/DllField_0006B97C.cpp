//! DllField:0x0006B97C sub_DllField_0006B97C
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010B094.h"
#include "DllField/FieldAnimStep.h"
#include "proto/sub_DllField_0006D1EC.h"
#include "DllField/Unk_DllField_SlotWork.h"
#include "DllField/sub_DllField_000011B8.h"
#include "DllField/sub_DllField_00001318.h"
#include "DllField/sub_DllField_000011C0.h"
#include "DllField/FieldRandom.h"

extern "C" void sub_DllField_0006B97C(Unk_DllField_vtable_0010B094 *menu)
{
    const int &k = false;  // needed for the match
    sub_DllField_0006D1EC(menu, menu->m_70, 0x4C, k != 0);
    sub_DllField_0006D1EC(menu, menu->m_70, 0x49, k);
    Unk_DllField_vtable_0010B094 *p = menu; sub_DllField_0006D1EC(p, p->m_70, 0x43, 0);  // needed for the match
    sub_DllField_00001280(menu->m_6c, 1);
    FieldAnimTarget *target = menu->m_6c;
    for (int slot = 0; slot < 1; slot++) {
        if (sub_DllField_000016F0(target, slot) != 0) {
            sub_DllField_00003990(target, slot);
        }
        sub_DllField_000011B8(target, slot, 1);
        sub_DllField_00001318(target, slot, 0.0f);
        sub_DllField_000011C0(target, slot, 1);
    }
    menu->m_124 = sub_DllField_00000BF8(0xA) * 0xF;
}
