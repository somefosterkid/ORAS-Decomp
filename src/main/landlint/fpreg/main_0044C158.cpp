//@flags: fpreg
//! 0x0044C158 sub_main_0044C158
#include "main/Unk_sub_main_0044D848.h"
#include "main/Unk_main_struct_0044C2F4.h"
#include "main/Unk_sub_main_0044C2F4_Arg1.h"
extern "C" void sub_main_003A4E7C(Unk_sub_main_0044D848_Owner *owner, u32 id, s32 v);
static __forceinline void Unk_Stop(Unk_sub_main_0044D848_Obj *s, s32 v)
{
    if (s->m_0 != 0) {
        Unk_sub_main_0044D848_Entry &e = s->m_10->Current();
        Unk_sub_main_0044D848_Owner *snd = s->m_4;
        sub_main_003A4E7C(snd, (u8)e.m_10, v);
    }
}
extern "C" s32 sub_main_0044C158(Unk_main_struct_0044C2F4 *self, Unk_sub_main_0044C2F4_Arg1 *arg)
{
    if (arg->m_0 != 9)
        sub_00126174(0, 0, 0);
    Unk_Stop(self->m_4, 0);
    self->m_30 = arg->m_4;
    return 1;
}
