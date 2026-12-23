//@flags: fpreg
//! 0x004C7D9C sub_main_004C7D9C
//! 0x004C7BA4 sub_main_004C7BA4
//! 0x004C7BEC sub_main_004C7BEC
//! 0x004C7C0C sub_main_004C7C0C
#include "types.h"
#include "main/Unk_SegmentEnds.h"

extern "C" u32 sub_main_004C7BA4(const Unk_SegmentEnds *, f32 x, f32 y)
{
    u32 r = y > 0.0f ? 4 : 0;
    r |= y < 0.0f ? 8 : 0;
    r |= x < 0.0f ? 1 : 0;
    r |= x > 0.0f ? 2 : 0;
    return r;
}

extern "C" bool sub_main_004C7BEC(const Unk_SegmentEnds *pSeg, u32 mask)
{
    const nw::lyt::Vec2 *pStart = pSeg->m_pStart24;
    return (sub_main_004C7BA4(pSeg, pStart->x, pStart->y) & mask) != 0;
}

extern "C" bool sub_main_004C7C0C(const Unk_SegmentEnds *pSeg, u32 mask)
{
    const nw::lyt::Vec2 *pStart = pSeg->m_pStart24;
    const nw::lyt::Vec2 *pEnd = pSeg->m_pEnd28;
    u32 start = sub_main_004C7BA4(pSeg, pStart->x, pStart->y);
    u32 end = sub_main_004C7BA4(pSeg, pEnd->x, pEnd->y);
    return (end & mask) == 0 && (start & mask) != 0;
}

extern "C" void sub_main_004C7C58(const Unk_SegmentEnds *pSeg, Unk_SegmentCodes *pCodes, u32 from, u32 to, u32 bit)
{
bool inFrom = (from & bit) != 0;
bool enter = (to & ~from & bit) != 0;
bool leave = (from & ~to & bit) != 0;
bool open = pSeg->m_pRule8->m_openC == 0 && inFrom;
u32 opened = pCodes->m_open10;
u32 crossed = pCodes->m_crossed14;
u32 entered = pCodes->m_enteredC;
u32 touched = pCodes->m_touched8;
if (enter) {
u32 t = touched & ~bit;
u32 n = entered & ~bit;
if (entered & bit) {
pCodes->m_enteredC = n;
pCodes->m_touched8 = t;
pCodes->m_open10 = opened & ~bit;
pCodes->m_crossed14 = crossed & ~bit;
return;
}
pCodes->m_enteredC = n;
pCodes->m_touched8 = t;
pCodes->m_open10 = opened | bit;
pCodes->m_crossed14 = crossed & ~bit;
return;
}
if ((opened & bit) && leave) {
pCodes->m_open10 = opened & ~bit;
pCodes->m_enteredC = entered & ~bit;
pCodes->m_touched8 = touched | bit;
pCodes->m_crossed14 = open ? crossed | bit : crossed & ~bit;
} else {
touched |= inFrom ? bit : 0;
pCodes->m_touched8 = touched;
entered |= leave ? bit : 0;
pCodes->m_enteredC = entered;
crossed |= open ? bit : 0;
pCodes->m_crossed14 = crossed;
}
}

extern "C" void sub_main_004C7D9C(const Unk_SegmentEnds *pSeg, Unk_SegmentCodes *pCodes, const nw::lyt::Vec2 *pFrom,
                                  const nw::lyt::Vec2 *pTo)
{
    pCodes->m_pos0.x = pFrom->x;
    pCodes->m_pos0.y = pFrom->y;
    u32 from = sub_main_004C7BA4(pSeg, pFrom->x, pFrom->y);
    u32 to = sub_main_004C7BA4(pSeg, pTo->x, pTo->y);
    sub_main_004C7C58(pSeg, pCodes, from, to, 4);
    sub_main_004C7C58(pSeg, pCodes, from, to, 8);
    sub_main_004C7C58(pSeg, pCodes, from, to, 1);
    sub_main_004C7C58(pSeg, pCodes, from, to, 2);
}
