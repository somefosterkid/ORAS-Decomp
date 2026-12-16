//@flags: O2
#include "Unk_main_vtable_005D4B80.h"

// not matched (u64 args ldrd/stm regs, 19w): code.bin:0x001F6418 Unk_main_vtable_005D4B80::vf7
u32 Unk_main_vtable_005D4B80::vf7(const Unk_main_vtable_005D4B80_Req* a1)
{
    if (a1->m_size > 0x200) {
        return 0x8001;
    }
    unsigned long long ro = ((unsigned long long)a1->m_offset.m_hi << 32) | a1->m_offset.m_lo;
    unsigned long long size = a1->m_size;
    unsigned long long off = m_8;
    Unk_main_vtable_005D4B80_Ctx ctx;
    ctx.m_handle = sub_main_004A7B64(this);
    return sub_main_001F7350(&ctx, 0, off, ro, size);
}

// not matched (regs only 7w, ro/off/zero alloc): code.bin:0x001F6474 Unk_main_vtable_005D4B80::vf4
u32 Unk_main_vtable_005D4B80::vf4(const Unk_main_vtable_005D4B80_Req* a1)
{
    if (a1->m_size > 0x200) {
        return 0x8001;
    }
    Unk_main_vtable_005D4B80_Offset ro = a1->m_offset;
    u32 size = a1->m_size;
    u32 zero = 0;
    unsigned long long off = m_8;
    Unk_main_vtable_005D4B80_Ctx ctx;
    ctx.m_handle = sub_main_004A7B64(this);
    return sub_main_001F73A4(&ctx, zero, off, ro, size);
}

// not matched (30w, Ctx2 stm layout): code.bin:0x001F64D0 Unk_main_vtable_005D4B80::vf8
u32 Unk_main_vtable_005D4B80::vf8(const Unk_main_vtable_005D4B80_Req* a1, const Unk_main_vtable_005D4B80_Req* a2)
{
    if (a1->m_size > 0x200 || a2->m_size > 0x200) {
        return 0x8001;
    }
    Unk_main_vtable_005D4B80_Req req = *a1;
    Unk_main_vtable_005D4B80_Ctx2 ctx;
    unsigned long long off = m_8;
    ctx.m_handle = sub_main_004A7B64(this);
    ctx.m_off.m_lo = (u32)off;
    ctx.m_off.m_hi = (u32)(off >> 32);
    ctx.m_req = *a2;
    return sub_main_001F73F4(&ctx, 0, off, req);
}
