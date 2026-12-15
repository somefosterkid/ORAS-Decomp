#include "types.h"
#include "main/Unk_InputDev.h"

typedef Unk_InputDev<Unk_InputPoint> Unk_InputTouch;
typedef Unk_InputDev<Unk_InputWords> Unk_InputPad;
typedef Unk_InputDev<Unk_InputBytes> Unk_InputStick;

//! 0x004C794C sub_main_004C794C
extern "C" u16 sub_main_004C794C(Unk_InputTouch *p)
{
    return p->Cur()->m_x;
}

//! 0x004C7974 sub_main_004C7974
extern "C" u16 sub_main_004C7974(Unk_InputTouch *p)
{
    return p->Cur()->m_y;
}

//! 0x004C799C sub_main_004C799C
extern "C" void sub_main_004C799C(Unk_InputTouch *p, u16 *x, u16 *y)
{
    *x = p->Cur()->m_x;
    *y = p->Cur()->m_y;
}

//! 0x004C7A20 sub_main_004C7A20
extern "C" int sub_main_004C7A20(Unk_InputTouch *p)
{
    Unk_InputPoint *r = p->Cur();
    return (u32)r->m_x - (u32)r->m_prevX;
}

//! 0x004C7A50 sub_main_004C7A50
extern "C" int sub_main_004C7A50(Unk_InputTouch *p)
{
    Unk_InputPoint *r = p->Cur();
    return (u32)r->m_y - (u32)r->m_prevY;
}

//! 0x004C77AC sub_main_004C77AC
extern "C" int sub_main_004C77AC(Unk_InputStick *p)
{
    return p->Cur()->m_unk0a;
}

//! 0x004C77D4 sub_main_004C77D4
extern "C" int sub_main_004C77D4(Unk_InputStick *p)
{
    return p->Cur()->m_unk09;
}

//! 0x004C79F8 sub_main_004C79F8
extern "C" int sub_main_004C79F8(Unk_InputStick *p)
{
    return p->Cur()->m_unk08;
}

//! 0x004C7B7C sub_main_004C7B7C
extern "C" u32 sub_main_004C7B7C(Unk_InputPad *p)
{
    return p->Cur()->m_unk0c;
}

//! 0x004C7F28 sub_main_004C7F28
extern "C" u32 sub_main_004C7F28(Unk_InputPad *p)
{
    return p->Cur()->m_unk08;
}

//! 0x004C7EF8 sub_main_004C7EF8
extern "C" bool sub_main_004C7EF8(Unk_InputPad *p, u32 mask)
{
    return (p->Cur()->m_unk08 & mask) != 0;
}

//! 0x004C8030 sub_main_004C8030
extern "C" bool sub_main_004C8030(Unk_InputPad *p, u32 mask)
{
    return (p->Cur()->m_unk0c & mask) != 0;
}

//! 0x004C7F88 sub_main_004C7F88
extern "C" void sub_main_004C7F88(Unk_InputPad *p, u32 *out)
{
    out[0] = p->Cur()->m_unk00;
    out[1] = p->Cur()->m_unk04;
}

//! 0x004C82A4 sub_main_004C82A4
extern "C" u32 sub_main_004C82A4(Unk_InputPad *p, u32 idx)
{
    Unk_InputWords *r = p->Cur();
    if (idx < 2) {
        r = r + idx;
    }
    return r->m_unk08;
}

//! 0x004C82D4 sub_main_004C82D4
extern "C" u32 sub_main_004C82D4(Unk_InputPad *p, u32 idx)
{
    Unk_InputWords *r = p->Cur();
    if (idx < 2) {
        r = r + idx;
    }
    return r->m_unk04;
}

//! 0x004C8604 sub_main_004C8604
extern "C" bool sub_main_004C8604(Unk_InputPad *p, u32 mask, u32 idx)
{
    Unk_InputWords *r = p->Cur();
    if (idx < 2) {
        r = r + idx;
    }
    return (r->m_unk00 & mask) != 0;
}

//! 0x004C86B4 sub_main_004C86B4
extern "C" bool sub_main_004C86B4(Unk_InputPad *p, u32 mask, u32 idx)
{
    Unk_InputWords *r = p->Cur();
    if (idx < 2) {
        r = r + idx;
    }
    return (r->m_unk08 & mask) != 0;
}

//! 0x004C86EC sub_main_004C86EC
extern "C" bool sub_main_004C86EC(Unk_InputPad *p, u32 mask, u32 idx)
{
    Unk_InputWords *r = p->Cur();
    if (idx < 2) {
        r = r + idx;
    }
    return (r->m_unk04 & mask) != 0;
}

//! 0x004C8060 sub_main_004C8060
extern "C" void sub_main_004C8060(Unk_InputPad *p, u32 *out)
{
    Unk_InputWords *r = p->Cur();
    out[0] = r[1].m_unk00;
    out[1] = r[1].m_unk04;
    out[2] = r[1].m_unk08;
}
