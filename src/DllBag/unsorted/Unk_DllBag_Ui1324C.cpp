//@flags: fpreg
#include "DllBag/Unk_DllBag_Ui1324C.h"
#include "proto/sub_00361A10.h"

u32 sub_0036172C(void* a, u32 b);
u32 sub_00362B00(void* a, u32 b, u32 c, u32 d);
u32 sub_00452014(u32 a, u32 b);
void sub_004532F4(u32 a, u16 b, u32 c);

static u32 G6H_1324C_762(Unk_DllBag_Ui1324C* self_) { return sub_0036172C(self_->m_08, 0); }
//! DllBag:0x0001324C Unk_DllBag_Ui1324C::SetRow
void Unk_DllBag_Ui1324C::SetRow(u32 a, u32 b, u32 c, int flag) {
    const u32 id = 0x1AD;
    if (flag != 0) {
        sub_00361A10(m_08, 0, 0x19C, 0);
        sub_00361A10(m_08, 0, id, 1);
        u32 tmp = c;
        u32 r = sub_00452014(m_6c, tmp);
        sub_00362B00(m_08, 0, id - 0x43, r);
    } else {
        sub_00361A10(m_08, 0, 0x19C, 1);
        sub_00361A10(m_08, 0, id, 0);
        u16 b16 = b;
        u32 tmp2 = a;
        u32 r = G6H_1324C_762(this);
        sub_004532F4(tmp2, b16, r);
        sub_00362B00(m_08, 0, id - 0x43, r);
    }
}
