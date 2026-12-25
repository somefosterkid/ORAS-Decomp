//! 0x0044C9FC sub_main_0044C9FC
#include "types.h"
#include "main/Unk_main_0044C9FC_Obj.h"
#include "proto/sub_main_003C79F8.h"
#include "proto/sub_main_0044D280.h"
#include "proto/sub_main_0044CA38.h"
extern "C" s32 sub_main_0044C9FC(Unk_main_0044C9FC_Obj *self, s32 arg1, u16 arg2)
{
    s32 a1 = arg1;
    s32 a1b = a1;
    Unk_main_0044C9FC_Kind *p0 = self->m_08;
    Unk_main_0044C9FC_Source *p1 = self->m_04;
    sub_main_0044D280(sub_main_003C79F8(self, p1->m_0C, (u8)p0->m_08), a1b, arg2);
    return sub_main_0044CA38(1);
}
