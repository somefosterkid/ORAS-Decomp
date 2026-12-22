//! 0x003D7D54 sub_main_003D7D54
#include "types.h"
#include "Unk_main_vtable_005DEF6C.h"
#include "main/Unk_sub_003D7D68_Arg1.h"

static inline void SetResult(Unk_sub_003D7D68_Arg1 *arg, u32 value)
{
    u32 *result = &arg->m_1c->m_1e4->m_18;
    *result = value;
}

extern "C" void sub_main_003D7D54(Unk_main_vtable_005DEF6C *self, Unk_sub_003D7D68_Arg1 *arg)
{
    SetResult(arg, 0);
}
