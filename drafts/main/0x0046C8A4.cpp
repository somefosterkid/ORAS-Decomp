//@flags: fpreg
//! 0x0046C8A4 sub_main_0046C8A4
#include "types.h"
#include "Unk_Rec28_0036DC68.h"

extern "C" void sub_main_0011C844(void *, Unk_Rec28_Source *, int, int);
extern "C" s32 sub_main_0036DC68(void *, Unk_Rec28_0036DC68 *);

extern "C" void sub_main_0046C8A4(u8 *self, Unk_Rec28_Source *a1, Unk_Rec28_Source *a2, s32 a3, void *a4, s32 a5) {
    if (*self != 0) return;
    *(s32 *)(self + 4) = 0;
    *(void **)(self + 8) = a4;
    *(s32 *)(self + 0xC) = a5;
    sub_main_0011C844(a4, a1, 8, 0);
    Unk_Rec28_0036DC68 req;
    req.m_0 = 0x10;
    req.m_10 = a3;
    req.m_8 = 0;
    req.m_c = 0;
    req.m_18 = a1;
    req.m_4 = 8;
    req.m_14 = 0;
    int kHeld80 = 0x80;
    req.m_1c.Set(kHeld80, (u32 *)(self + 0x2C), 0);
    sub_main_0036DC68(*(void **)(self + 8), &req);
    req.m_1c.m_4 = (u32 *)(self + 0x10);
    req.m_8 = 1;
    req.m_18 = a2;
    sub_main_0036DC68(*(void **)(self + 8), &req);
}
