//! 0x003126C0 sub_main_003126C0
#include "types.h"
#include "main/Unk_OrResult_003126C0.h"
extern s32 (*data_006172E4[2])(s32, u32 *);
extern "C" s32 sub_main_003126C0(u32 **self, s32 arg)
{
    Unk_OrResult r(0);
    switch (**self) {
    case 0x80000002: r = r | data_006172E4[0](arg, *self); break;
    case 0x80000001: r = r | data_006172E4[1](arg, *self); break;
    }
    return r.m_Bits;
}
