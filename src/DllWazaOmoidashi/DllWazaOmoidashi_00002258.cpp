#include "types.h"
#include "DllWazaOmoidashi/Unk_DllWazaOmoidashi_struct_00002258.h"

//! DllWazaOmoidashi:0x00002258 sub_DllWazaOmoidashi_00002258
extern "C" s32 sub_DllWazaOmoidashi_00002258(Unk_DllWazaOmoidashi_struct_00002258 *object, s32 value)
{
    if (value == 1) {
        if (object->m_8c != 0) {
            object->m_8c->vf0();
        }
    }
    return 0;
}
