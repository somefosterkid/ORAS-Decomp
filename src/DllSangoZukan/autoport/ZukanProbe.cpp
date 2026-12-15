#include "types.h"
#include "DllSangoZukan/ZukanProbe.h"

extern "C" ZukanKindRec *sub_DllSangoZukan_000116F8();
extern "C" ZukanValueRec *sub_DllSangoZukan_0001A288();

//! DllSangoZukan:0x000128E0 sub_DllSangoZukan_000128E0
extern "C" u32 sub_DllSangoZukan_000128E0()
{
    ZukanKindRec *r = sub_DllSangoZukan_000116F8();
    if (r == 0 || r->m_unk10 != 2 || r->m_unk11 != 0) {
        return 0;
    }
    return 1;
}

//! DllSangoZukan:0x000161D0 sub_DllSangoZukan_000161D0
extern "C" u32 sub_DllSangoZukan_000161D0()
{
    u32 v = 0;
    ZukanValueRec *r = sub_DllSangoZukan_0001A288();
    if (r != 0 && r->m_unk28 == 3) {
        v = r->m_unk2c;
    }
    return v;
}
