#include "types.h"
#include "DllWazaOmoidashi/Unk_DllWazaOmoidashi_struct_000044D0.h"

//! DllWazaOmoidashi:0x000044D0 sub_DllWazaOmoidashi_000044D0
extern "C" s32 sub_DllWazaOmoidashi_000044D0(Unk_DllWazaOmoidashi_struct_000044D0 *arg0, s32 arg1)
{
    if (arg1 == 1) {
        if (arg0->m_8c != 0) {
            arg0->m_8c->vf0();
        }
    }
    return 0;
}
