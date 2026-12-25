#include "types.h"
#include "DllWazaOmoidashi/Unk_DllWazaOmoidashi_struct_00002258.h"

//! DllWazaOmoidashi:0x00002258 sub_DllWazaOmoidashi_00002258
extern "C" s32 sub_DllWazaOmoidashi_00002258(Unk_DllWazaOmoidashi_struct_00002258 *arg0, s32 arg1)
{
    if (arg1 == 1) {
        if (arg0->m_8c != 0) {
            arg0->m_8c->vf0();
        }
    }
    return 0;
}
