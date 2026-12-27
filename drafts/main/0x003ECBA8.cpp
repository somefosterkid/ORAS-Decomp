//@flags: fpreg
//! 0x003ECBA8 sub_main_003ECBA8
#include "types.h"
#include "main/Unk_sub_main_003ECBA8.h"
extern "C" s8 sub_main_004E6F00(const void *);
extern "C" u8 sub_main_004C5018(const void *);

extern "C" void sub_main_0048AC40(s16 a0, s32 a1, Unk_sub_main_003ECBA8_Param *param);
extern "C" u32 sub_main_001E87F8(u8 *p, s32 a1);
extern "C" Unk_sub_main_003ECBA8_Global *sub_main_0012BA8C(void);
extern "C" void sub_main_001D6AF4(Unk_sub_main_003ECBA8_Player *p, u32 a1, Unk_sub_main_003ECBA8_Code *code,
                                  s32 flag, u32 a4, s32 kind, u8 index, u32 a7);
extern "C" void sub_main_001DCCF0(Unk_sub_main_003ECBA8_Player *p);
extern "C" u32 sub_main_003B63DC(Unk_sub_main_003ECBA8_List *list, u32 id);
extern "C" void sub_main_003B360C(u32 item);
extern "C" void sub_main_003B66C8(Unk_sub_main_003ECBA8_Player *p, Unk_sub_main_003ECBA8_List *list, u32 a2);
extern "C" void sub_main_001DF258(Unk_sub_main_003ECBA8_Player *p, u8 *a1, u32 a2);
extern "C" void sub_main_001D8D40(Unk_sub_main_003ECBA8_Player *p);

extern "C" void sub_main_003ECBA8(Unk_sub_main_003ECBA8_Self *self, u32 arg1, u32 arg2)
{
    s32 kept = 1;
    Unk_sub_main_003ECBA8_Code code(9);
    int kHeldB = 0xB;
    u32 h0_1 = arg1;
    {
        Unk_sub_main_003ECBA8_Param param;
        {
            s32 arg3_0 = (s16)kHeldB;
            sub_main_0048AC40(arg3_0, kHeldB, &param);
        }
    }
    s32 kind;
    switch (sub_main_001E87F8(self->m_23c->m_0, 1)) {
    case 8:
        kind = 3;
        break;
    default:
        kind = self->m_23c->m_2f;
        if (kind != 0) {
            break;
        }
        if (sub_main_004E6F00(sub_main_0012BA8C()) == 0) {
            kind = 1;
            break;
        }
    case 3:
    case 4:
    case 5:
    case 7:
        kind = 2;
        break;
    }
    Unk_sub_main_003ECBA8_Event * h0_0 = self->m_23c;
    if (h0_0->m_2c == 1) {
        sub_main_001D6AF4(&self->m_24, arg1, &code, kept, self->m_240, kind, self->m_23c->m_24, arg1);
        sub_main_001DCCF0(&self->m_24);
    } else {
        s32 val = 0;
        sub_main_001D6AF4(&self->m_24, arg2, &code, val, self->m_240, kind, self->m_23c->m_24, arg1);
    }
    Unk_sub_main_003ECBA8_List *list = self->m_23c->m_4[self->m_23c->m_24];
    for (u32 i = 0; i < sub_main_004C5018(list); i++) {
        sub_main_003B360C(sub_main_003B63DC(list, i));
    }
    sub_main_003B66C8(&self->m_24, self->m_23c->m_4[self->m_23c->m_24], 0);
    sub_main_001DF258(&self->m_24, self->m_23c->m_0, h0_1);
    self->m_cc |= 0x10000;
    if (self->m_23c->m_2e == 1) {
        sub_main_001D8D40(&self->m_24);
    }
    self->m_140 = 6;
}
