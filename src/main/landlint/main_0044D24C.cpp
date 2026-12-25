//! 0x0044D24C sub_main_0044D24C
#include "types.h"
#include "main/Unk_main_0044C9FC_Obj.h"
#include "proto/sub_main_003C79F8.h"
#include "proto/sub_main_0044D280.h"
extern "C" void sub_main_0044D24C(Unk_main_0044C9FC_Obj *self, s32 value, u16 value2)
{
    s32 value3;
    value3 = value;
    s32 value4 = value3;  // needed for the match
    Unk_main_0044C9FC_Kind *ptr0 = self->m_08;
    Unk_main_0044C9FC_Source *ptr1 = self->m_04;
    sub_main_0044D280(sub_main_003C79F8(self, ptr1->m_0C, (u8)ptr0->m_08), value4, value2);
}
