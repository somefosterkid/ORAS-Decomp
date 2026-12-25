//! 0x0044EA54 sub_main_0044EA54
#include "types.h"
#include "main/Unk_main_0044C9FC_Obj.h"
#include "proto/sub_main_003C79F8.h"
#include "main/sub_main_0044EA88.h"
extern "C" void sub_main_0044EA54(Unk_main_0044C9FC_Obj *self, s32 value, u16 value2)
{
    u32 value3 = value;  // needed for the match
    u16 value4 = value2;
    Unk_main_0044C9FC_Kind *ptr0 = self->m_08;
    Unk_main_0044C9FC_Source *ptr1 = self->m_04;
    sub_main_0044EA88(sub_main_003C79F8(self, ptr1->m_0C, (u8)ptr0->m_08), value3, value4);
}
