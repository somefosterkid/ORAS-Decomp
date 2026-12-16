//! 0x003D5258 sub_main_003D5258
#include "types.h"
#include "main/Unk_sub_main_003D5258_Arg0.h"

extern "C" void sub_main_001E70E8(void* p);
extern "C" void sub_main_003C7F5C(u32 v);
extern "C" s32 sub_main_003D5954(Unk_sub_main_003D5258_Arg1* mgr, void* ev, u32 a, u32 b);
extern "C" void sub_main_003D5CC8(Unk_sub_main_003D5258_Arg1* mgr, void* ev, u32 a);
extern "C" void sub_main_003F5B1C(void* p);
extern "C" void sub_main_003F63EC(void* p);
extern "C" void sub_main_00437BF0(void* p);
extern "C" Unk_sub_main_003D5258_Poly* sub_main_0052B114(void* p);

extern "C" u32 sub_main_003D5258(Unk_sub_main_003D5258_Arg0* self, Unk_sub_main_003D5258_Arg1* mgr)
{
    Unk_sub_main_003D5258_Ctx* ctx = mgr->m_1c;
    switch (self->m_18) {
    case 0:
        if (sub_main_003D5954(mgr, self->m_1c, ctx->m_30, 0) != 0) {
            sub_main_003D5CC8(mgr, self->m_1c, 0);
            mgr->m_1c->m_120.SetM6(3);
            sub_main_003F5B1C(mgr->m_1c->m_20);
            sub_main_003C7F5C(ctx->m_24);
            self->m_18 = self->m_18 + 1;
        }
        break;
    case 1:
        sub_main_0052B114(mgr->m_18)->vf6(0, 0, 0);
        self->m_18 = 3;
        break;
    case 3:
        sub_main_003F63EC(ctx->m_20);
        sub_main_001E70E8(mgr->m_20);
        sub_main_00437BF0(mgr->m_40);
        return 1;
    }
    return 0;
}
