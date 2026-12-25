//@flags: O2
//! DllField:0x000A62AC sub_DllField_000A62AC
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010A848.h"
#include "DllField/sub_DllField_0008DBE4.h"
#include "DllField/sub_DllField_00001F88.h"

extern "C" void sub_DllField_000A62AC(Unk_DllField_vtable_0010A848 *object, u32 value)
{
    object->vf3(value, 0);
    sub_DllField_0008DBE4(object);
    if (object->m_96 != 9) {
        if ((object->m_acLo & 0xf) == 0) {
            sub_DllField_00001F88(object->m_c, &object->m_a0);
        }
        object->m_96 = 9;
        object->m_97 = 9;
    }
    object->m_9e = 3;
    object->m_ac = (u8) (object->m_ac & ~0xF0);
}
