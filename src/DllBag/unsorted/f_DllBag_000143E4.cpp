#include "Unk_DllBag_Mix.h"

//! DllBag:0x000143E4 f_DllBag_000143E4
u32 f_DllBag_000143E4(Unk_DllBag_Cursor* c, u32 id)
{
    Unk_DllBag_Mix& o = static_cast<Unk_DllBag_Mix&>(*c);
    switch (id) {
    case 0:
        o.m_88 = 2;
        break;
    case 1:
        o.m_88 = 3;
        break;
    case 0x16:
        o.m_88 = 4;
        break;
    case 0x17:
        o.m_88 = 5;
        break;
    }
    return 0;
}
