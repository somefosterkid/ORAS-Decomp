//@flags: fpreg
//! 0x0040F348 sub_main_0040F348
#include "types.h"
#include "main/PointerEval.h"
#include "Unk_SaveLog1C2B8.h"
extern "C" PointerStamp sub_main_0014643C(void);
extern "C" Unk_DateTimeParameters sub_main_004AA5B8(const PointerStamp &t);
extern "C" bool sub_main_0040F200(PointerStamp *dst, s32 year, s32 month, s32 day, s32 hour, s32 minute, s32 second);
static __forceinline void Conv(PointerStamp *dst, const PointerStamp &src)
{
    Unk_DateTimeParameters d = sub_main_004AA5B8(src);
    sub_main_0040F200(dst, d.year, d.month, d.day, d.hour, d.minute, d.second);
}
static __forceinline PointerStamp Now()
{
    PointerStamp t = sub_main_0014643C();
    return t;
}
extern "C" void sub_main_0040F348(PointerStamp *dst)
{
    Conv(dst, Now());
}
