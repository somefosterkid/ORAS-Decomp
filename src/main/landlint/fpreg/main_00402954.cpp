//@flags: fpreg
//! 0x00402954 sub_main_00402954
#include "types.h"
#include "main/Unk_main_PlayData.h"
#include "main/sub_main_0014EA9C.h"
#include "main/sub_main_0019C8D8.h"

extern "C" void sub_main_00402954(Unk_main_00402954_Owner *self, Unk_main_00402954_Arg *a1, s32 a2)
{
    s32 count = self->m_a8;
    u8 flag = 0;
    if ((count != 0 && (u32)(count + 1) % 5 == 0) || sub_main_0048AF80(0x64) < 4U) {
        flag = 1;
    }
    if (self->m_c9 == 2) {
        self->m_ac = 0;
    } else {
        self->m_ac = flag;
    }
    if (self->m_9c != 0) {
        delete self->m_9c;
        self->m_9c = 0;
    }
    Unk_main_00402954_Env *env = a1->m_48;
    self->m_9c = sub_main_0019C8D8(env->m_104, a1, self->m_0, a2, 1);
    if (self->m_9c == 0) {
        sub_main_0014EA9C(0, 0, 0);
    }
}
