//! 0x0036D2F8 sub_main_0036D2F8
#include "types.h"
#include "Unk_Result.h"
#include "main/sub_main_0036D684.h"
static __forceinline u32 Bits(u32 r, u32 mask, const u32 &shift) { return (r & mask) >> shift; }
static __forceinline u32 GetModule(u32 r) { return Bits(r, 0x3FC00, 10); }
static __forceinline s32 GetDesc(u32 r) { return Bits(r, 0x3FF, 0); }
template <s32 LOW, s32 HIGH>
static __forceinline bool IsIn(const u32 &r)
{
    return GetModule(r) == 0x11 && GetDesc(r) >= LOW && GetDesc(r) <= HIGH;
}
extern "C" s32 sub_main_0036D2F8(void *arg0, u32 id)
{
    u32 r = id;
    if ((s32)(r & 0x80000000) >= 0) {
        return 0;
    }
    if (IsIn<0x82, 0xB3>(r)) {
        return 3;
    }
    if (IsIn<0x168, 0x185>(r)) {
        return 4;
    }
    if (IsIn<0xC8, 0xDB>(r)) {
        return 8;
    }
    if (IsIn<0x154, 0x167>(r)) {
        return 5;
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
