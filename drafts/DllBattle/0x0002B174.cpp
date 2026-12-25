//@flags: fpreg
//! DllBattle:0x0002B174 sub_DllBattle_0002B174
#include "types.h"
#include "DllBattle/Unk_DllBattle_TintedValue.h"

extern "C" u32 sub_DllBattle_000009F8(u32 src, u32 id, s32 kind);
extern "C" s32 sub_DllBattle_00000878(u32 src, u32 id);
extern "C" Unk_DllBattle_TintState *sub_DllBattle_00000528(Unk_DllBattle_TintedValue *v);

extern "C" void sub_DllBattle_0002B174(Unk_DllBattle_TintedValueOwner *o, u32 id, u32 src)
{
    u8 n = sub_DllBattle_000009F8(src, id, 0x30);
    u32 keep = o->m_30->m_4c;
    o->m_30->m_value = n;
    o->m_30->m_4c = keep;
    s32 k = sub_DllBattle_00000878(src, id);
    nw::lyt::ColorRgba c = { 0xff, 0xff, 0xff, 0xff };
    switch (k) {
    case 0:
        {
        c.r = 0; c.g = 0xff; c.b = 0; c.a = 0xff;
        }
        break;
    case 1:
        {
        c.r = 0xff; c.g = 0xff; c.b = 0; c.a = 0xff;
        }
        break;
    case 2:
    case 3:
        {
        c.r = 0xff; c.g = 0; c.b = 0; c.a = 0xff;
        }
        break;
    }
    sub_DllBattle_00000528(o->m_30)->m_color = c;
}
