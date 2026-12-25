//@flags: fpreg
//! DllTownmap:0x00008A04 sub_DllTownmap_00008A04
#include "types.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F3E0.h"
#include "InlineCopy.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTownmap_000001D8(...);
extern "C" void sub_DllTownmap_00000210(u32 a, u32 b, u32 c);
extern "C" u8 *sub_DllTownmap_00000218(void);
extern "C" int sub_DllTownmap_00000868(...);
extern "C" int sub_DllTownmap_00000870(...);
extern "C" int sub_DllTownmap_00000878(int, int, s32, s32);
static __forceinline const f32 *EntryAt(u8 *const &table, u16 index) {
    if (index < 0x118) {
        return (const f32 *)(table + index * 0x14 + 0x10);
    }
    sub_DllTownmap_00000210(0, 0, 0);
    return (const f32 *)(table + 0x10);
}

static __forceinline u8 *Table() { return *(u8 **)(*(u8 **)(sub_DllTownmap_00000218() + 0x1c) + 8); }
extern "C" void sub_DllTownmap_00008A04(Unk_DllTownmap_vtable_0000F3E0 *param_1)
{
    u8 *iVar2;
    undefined4 *puVar5;
    undefined4 uVar6;
    u8 *const table = Table();
    for (s32 i = 0; i < 0x118; i++) {
        CopyBlockTo<f32, 5>((f32 *)((u8 *)param_1 + i * 0x14 + 0x4d20), EntryAt(table, i));
    }
    uVar6 = 0;
    iVar2 = (u8 *)sub_DllTownmap_000001D8(0xc,*(undefined4 *)((*(int *)&param_1->m_a8) + 4));
    puVar5 = (undefined4 *)(((u8 *)param_1) + 0x4B34);
    undefined4 * puVar5_in = puVar5;
    if (iVar2 == 0) {
        uVar6 = 0;
    } else {
        s32 kept = 0x80028;
uVar6 = sub_DllTownmap_00000868 (iVar2,*(undefined4 *)((*(int *)&param_1->m_a8) + 4), *(undefined4 *)((*(int *)&param_1->m_a8) + 8),kept,1,*puVar5_in);
    }
    { undefined4 *at_0 = (undefined4 *)(((u8 *)param_1) + 0x4D1C); *at_0 = uVar6; }
    sub_DllTownmap_00000870(*puVar5, *(undefined4 *)((*(int *)&param_1->m_a8) + 4), 0xa0, 0);
    sub_DllTownmap_00000878(*puVar5, 0xa0, 0, 0);
    return;
}
