//@flags: fpreg
//! 0x004C9B40 sub_main_004C9B40
#include "types.h"
#include "Unk_main_vtable_005DDD98.h"
#include "main/Unk_sub_00380DD0.h"
extern "C" u32 sub_main_00164A34(u32 v);
static __forceinline bool InRange(u32 addr, u32 lo, u32 hi) { return addr >= lo && addr <= hi; }
static __forceinline bool InRegion(u32 addr, u32 first, u32 last)
{
    return InRange(addr, sub_main_00164A34(first), sub_main_00164A34(last));
}
static inline u32 ToVirtual(u32 addr)
{
    u32 end = sub_main_00164A34(0x1F5FFFFF);
    if (InRegion(addr, 0x14000000, 0x1BFFFFFF)) {
        return addr + 0xF4000000;
    }
    if (!InRegion(addr, 0x1F000000, 0x1F5FFFFF) && end + 1 != addr) {
        return 0;
    }
    return addr + 0x07000000;
}
static __forceinline u32 ReadAddr(const Unk_main_vtable_005DDD98_List *list)
{
    Unk_main_vtable_005DDD98_Rec rec;
    Unk_main_vtable_005DDD98 listener(&rec);
    sub_main_0037B738(list->m_0, list->m_4, (Unk_main_vtable_005DDD78 *)(&listener));
    return rec.m_0;
}
extern "C" u32 sub_main_004C9B40(Unk_main_vtable_005DDD98_Owner *owner)
{
    return ToVirtual(ReadAddr(owner->m_c));
}
