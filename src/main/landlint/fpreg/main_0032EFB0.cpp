//@flags: fpreg
//! 0x0032EFB0 sub_main_0032EFB0
#include "types.h"
#include "main/Unk_main_vtable_005DC398.h"
#include "main/sub_main_001451D8.h"

extern "C" void sub_main_0032EFB0(Unk_main_vtable_005DC398 *sound, u32 id)
{
    if (sound->m_97 != 0 || sound->m_a4 != 0) {
        return;
    }
    Unk_sub_main_001451D8_Arg0 *t = &sound->m_64;
    u32 value = id;  // needed for the match
    t->m_0 = 0.0f;
    t->m_4 = 0.0f;
    t->m_8 = 0;
    t->m_c = 0;
    f32 one = 1.0f;
    f32 x = sub_main_001451D8(t);
    t->m_0 = x;
    t->m_4 = one;
    t->m_8 = value;
    t->m_c = 0;
}
