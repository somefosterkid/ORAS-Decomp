//@flags: fpreg
#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"
extern "C" void sub_0014E380();
extern "C" s32 sub_0010E080();
extern "C" s32 sub_00117550(s32, s32);
extern "C" s32 sub_004C80E0(s32, s32);
extern "C" s32 sub_004C812C(s32, s32);
extern "C" s32 sub_004C810C(s32, s32);
inline Unk_main_vtable_005DCC40::Unk_main_vtable_005DCC40()
: m_4(), m_10(0), m_14(0), m_2c(0), m_2d(1), m_2e(0), m_2f(1), m_30(1), m_31(0)
{
    sub_0014E380();
    m_18 = sub_0010E080();
    m_24 = sub_00117550(m_18, 1);
    m_1c = sub_004C80E0(m_18, 1);
    m_20 = sub_004C812C(m_18, 0);
    m_28 = sub_004C810C(m_18, 0);
}
//! 0x0033E184 _ZN24Unk_main_vtable_005DCCE8C1EPvjj
Unk_main_vtable_005DCCE8::Unk_main_vtable_005DCCE8(void *a1, u32 a2, u32 a3)
: m_38(0), m_3c(0), m_40(0), m_44(), m_50(a2), m_54(a3), m_58(0), m_5c(0), m_60(0), m_64(0), m_65(0), m_66(0), m_67(0), m_68(1), m_69(0), m_6a(1), m_6b(1), m_6c(0), m_70(0x10000)
{
    m_34 = this;
}
