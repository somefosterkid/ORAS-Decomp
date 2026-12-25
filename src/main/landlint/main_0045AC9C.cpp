//! 0x0045AC9C sub_main_0045AC9C
#include "types.h"
#include "main/Unk_main_PartyState_0045AC9C.h"
#include "Unk_PointList35F0C4.h"
extern "C" void sub_main_003CC72C(Unk_main_Timer_0045AC9C *t);
extern "C" void sub_main_0045A6E8(u32 a, Unk_main_State_0045AC9C *s);
extern "C" void sub_main_004F2E44(u8 *p);

static __forceinline void Reset(Unk_main_Timer_0045AC9C *t) {
    t->m_10 = 0;
    t->m_11 = 0;
    t->m_14 = 0;
    t->m_18 = 0x1e;
}

extern "C" void sub_main_0045AC9C(u32 a, Unk_main_State_0045AC9C *s)
{
    sub_main_003016E0(s, sizeof(*s));
    sub_main_0045A6E8(a, s);
    sub_main_003CC72C(&s->m_310);
    Reset(&s->m_310);
    sub_main_004F2E44(reinterpret_cast<u8 *>(s) + 0x329);
    for (s32 i = 0; i < 3; i++) s->m_338[i].m_0 = 0;
    s->m_3d4 = 0xffff;
    s->m_3d6 = 0;
    s->m_3d7 = 0;
    s->m_3d8_0 = 0;
    s->m_3d8_1 = 0;
    s->m_3d8_2 = 0;
    s->m_3d8_3 = 0;
    s->m_3d8_4 = 0;
    s->m_3d8_5 = 0;
    s->m_3d8_6 = 0;
    s->m_3d8_7 = 0;
    s->m_3d9 = 0;
}
