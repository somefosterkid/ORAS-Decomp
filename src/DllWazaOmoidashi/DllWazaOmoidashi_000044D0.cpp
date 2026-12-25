#include "types.h"
#include "DllWazaOmoidashi/Unk_DllWazaOmoidashi_struct_000044D0.h"

//! DllWazaOmoidashi:0x000044D0 sub_DllWazaOmoidashi_000044D0
extern "C" s32 sub_DllWazaOmoidashi_000044D0(Unk_DllWazaOmoidashi_struct_000044D0 *object, s32 value)
{
    if (value == 1) {
        if (object->m_8c != 0) {
            object->m_8c->vf0();
        }
    }
    return 0;
}
