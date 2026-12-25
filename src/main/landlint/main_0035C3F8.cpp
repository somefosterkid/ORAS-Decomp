//! 0x0035C3F8 sub_main_0035C3F8
#include "types.h"
#include "main/sub_main_003471A0.h"
#include "main/sub_main_0035A444.h"
#include "main/Unk_sub_main_0035BF90_Arg0.h"

static __forceinline void Notify(Unk_sub_main_0035BF90_Arg0 *o, s32 pos)
{
    if (o->m_50 != 0) {
        s32 i = sub_main_0035A444(o, pos);
        sub_main_003471A0(o->m_50, o->m_4, o->m_8[i].m_0);
    }
}

extern "C" void sub_main_0035C3F8(Unk_sub_main_0035BF90_Arg0 *o)
{
    Notify(o, o->m_18);
}
