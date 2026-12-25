//@flags: fpreg
//! code.bin:0x004BC03C sub_main_004BC03C
#include "main/sub_main_004BC03C.h"

extern "C" f32 sub_main_004BC03C(Unk_KeyAnim *anim, f32 time)
{
    f32 t = sub_004BBF0C(anim, time) - anim->m_start;
    return data_0061730C[anim->m_table][anim->m_entry](anim, t);
}
