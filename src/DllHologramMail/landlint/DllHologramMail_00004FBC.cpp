//! DllHologramMail:0x00004FBC sub_DllHologramMail_00004FBC
#include "types.h"
extern "C" s32 sub_DllHologramMail_00000790(s32,s32,s32,s32,s32,s32,s32,u8,signed char);
extern "C" void sub_DllHologramMail_00000798(s32 *);
extern "C" void sub_DllHologramMail_00004FBC(s32 *p)
{
    p[19] = sub_DllHologramMail_00000790(p[10],p[11],p[12],p[13],p[14],p[15],p[16],p[17],*(signed char *)(p+18));
    sub_DllHologramMail_00000798(p);
}
