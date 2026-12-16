#include "Unk_main_vtable_005D4B80.h"

// not matched (ldm vs ldrd of m_8): code.bin:0x001F6B88 Unk_main_vtable_005D4B80::~Unk_main_vtable_005D4B80@D1
Unk_main_vtable_005D4B80::~Unk_main_vtable_005D4B80()
{
    Unk_main_vtable_005D4B80_Offset* o = reinterpret_cast<Unk_main_vtable_005D4B80_Offset*>(&m_8);
    Unk_main_vtable_005D4B80_Offset c = *o;
    u32 lo = c.m_lo;
    u32 hi = c.m_hi;
    if ((lo | hi) != 0) {
        Unk_main_vtable_005D4B80_Ctx ctx;
        ctx.m_handle = sub_main_004A7B64(this);
        sub_main_001F70C0(&ctx, ((unsigned long long)hi << 32) | lo);
        o->m_lo = 0;
        o->m_hi = 0;
    }
    m_4 = 0;
}

//! code.bin:0x001F6534 Unk_main_vtable_005D4B80::vf10
void Unk_main_vtable_005D4B80::vf10(u32 a1, u32 a2, u32 a3)
{
    unsigned long long off = m_8;
    Unk_main_vtable_005D4B80_Ctx ctx;
    ctx.m_handle = sub_main_004A7B64(this);
    sub_main_001F751C(&ctx, a1, off);
}

//! code.bin:0x001F6568 Unk_main_vtable_005D4B80::vf9
void Unk_main_vtable_005D4B80::vf9(u32 a1, u32 a2, u32 a3)
{
    unsigned long long off = m_8;
    Unk_main_vtable_005D4B80_Ctx ctx;
    ctx.m_handle = sub_main_004A7B64(this);
    sub_main_001F75A8(&ctx, off, a1);
}

// not matched (regs only, 9w): code.bin:0x001F65A4 Unk_main_vtable_005D4B80::vf5
u32 Unk_main_vtable_005D4B80::vf5(const Unk_main_vtable_005D4B80_Req* a1)
{
    if (a1->m_size > 0x200) {
        return 0x8001;
    }
    u32 zero = 0;
    Unk_main_vtable_005D4B80_Req req;
    req.m_offset.m_lo = a1->m_offset.m_lo;
    req.m_offset.m_hi = a1->m_offset.m_hi;
    req.m_size = a1->m_size;
    unsigned long long off = m_8;
    Unk_main_vtable_005D4B80_Ctx ctx;
    ctx.m_handle = sub_main_004A7B64(this);
    return sub_main_001F764C(&ctx, zero, off, req);
}

//! code.bin:0x001F6338 Unk_main_vtable_005D4B80::vf11
void Unk_main_vtable_005D4B80::vf11(u32 a1, u32 a2, u32 a3)
{
    unsigned long long off = m_8;
    Unk_main_vtable_005D4B80_Ctx ctx;
    ctx.m_handle = sub_main_004A7B64(this);
    sub_main_001F70F0(&ctx, a1, off);
}
