//! 0x003B42A0 sub_main_003B42A0
#include "types.h"
#include "main/Unk_sub_main_003B42A0_Arg0.h"
#include "main/sub_main_0014EA9C.h"

extern "C" {
void sub_main_003B3134(void *a0, u8 a1);
void sub_main_003B333C(void *a0, u8 a1);
void sub_main_003B3010(void *a0, u8 a1);
void sub_main_003B2BE8(void *a0, u16 a1);
void sub_main_003B2CA4(void *a0, u8 a1);
void sub_main_003B2D54(void *a0, u8 a1);
void sub_main_003B2B90(void *a0, u8 a1);
void sub_main_003B2D80(void *a0, u16 a1);
void sub_main_003B2A8C(void *a0, u8 a1);
void sub_main_00168AE4(void *a0, u8 a1);
void sub_main_003B2EA4(void *a0, u8 a1);
void sub_main_003B3108(void *a0, u8 a1);
void sub_main_003B2F8C(void *a0, u8 a1);
void sub_main_003B2FB8(void *a0, u16 a1);
void sub_main_003B2FE4(void *a0, u8 a1);
void sub_main_003B3910(void *a0, u8 a1);
void sub_main_003B381C(void *a0, u8 a1);
void sub_main_003B3848(void *a0, u16 a1);
void sub_main_003B3874(void *a0, u8 a1);
}

extern "C" void sub_main_003B42A0(Unk_sub_main_003B42A0_Arg0 *self, u32 kind, u32 value)
{
    switch (kind) {
    case 0:
        sub_main_003B3134(self->m_c, value);
        return;
    case 1:
        sub_main_003B333C(self->m_c, value);
        return;
    case 2:
        sub_main_003B3010(self->m_c, value);
        return;
    case 3:
        sub_main_003B2BE8(self->m_c, value);
        return;
    case 4:
        sub_main_003B2CA4(self->m_c, value);
        return;
    case 5:
        sub_main_003B2D54(self->m_c, value);
        return;
    case 6:
        sub_main_003B2B90(self->m_c, value);
        return;
    case 7:
        sub_main_003B2D80(self->m_c, value);
        return;
    case 8:
        sub_main_003B2A8C(self->m_c, value);
        return;
    case 9:
        sub_main_00168AE4(self->m_c, value);
        return;
    case 10:
        sub_main_003B2EA4(self->m_c, value);
        return;
    case 11:
        sub_main_003B3108(self->m_c, value);
        return;
    case 12:
        sub_main_003B2F8C(self->m_c, value);
        return;
    case 13:
        sub_main_003B2FB8(self->m_c, value);
        return;
    case 14:
        sub_main_003B2FE4(self->m_c, value);
        return;
    case 15:
        sub_main_003B3910(self->m_c, value);
        return;
    case 16:
        sub_main_003B381C(self->m_c, value);
        return;
    case 17:
        sub_main_003B3848(self->m_c, value);
        return;
    case 18:
        sub_main_003B3874(self->m_c, value);
        return;
    default:
        sub_main_0014EA9C(0, 0, 0);
        return;
    }
}
