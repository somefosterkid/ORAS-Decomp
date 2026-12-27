//@flags: fpreg
//! 0x0036D1BC sub_main_0036D1BC
#include "types.h"
#include "Unk_Result.h"
#include "main/sub_main_0036D684.h"
extern "C" s32 sub_main_0054010C(u32);
template <u32 MASK, u32 SHIFT> static __forceinline u32 Bits(u32 r) { return (r & MASK) >> SHIFT; }
static __forceinline u32 GetModule(u32 r) { return Bits<0x3FC00, 10>(r); }
static __forceinline s32 GetDesc(u32 r) { return Bits<0x3FF, 0>(r); }
template <s32 LOW, s32 HIGH>
static __forceinline bool IsIn(const u32 &r)
{
    return GetModule(r) == 0x11 && GetDesc(r) >= LOW && GetDesc(r) <= HIGH;
}
extern "C" s32 sub_main_0036D1BC(void *arg0, u32 id)
{
    u32 r = id;
    s32 special = sub_main_0054010C(r);
    if (special != 0) {
    if (IsIn<0x82, 0xB3>(r)) {
        return 3;
    }
        return 2;
    }
    if (IsIn<0x154, 0x167>(r)) {
        return 7;
    }
    if (IsIn<0x168, 0x185>(r)) {
        return 4;
    }
    if (IsIn<0x186, 0x18F>(r)) {
        return 9;
    }
    if (IsIn<0xE6, 0x153>(r)) {
    if (IsIn<0x104, 0x117>(r)) {
        return 6;
    }
    if (IsIn<0x118, 0x14E>(r)) {
        return 5;
    }
        return 6;
    }
    sub_main_0036D684(arg0, r);
    return 0xB;
}
