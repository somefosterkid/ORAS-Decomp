//! DllStrInput:0x00005690 sub_DllStrInput_00005690
#include "types.h"
#include "DllStrInput/StrInputHelpers.h"
#include "DllStrInput/sub_DllStrInput_00000188.h"
#include "DllStrInput/sub_DllStrInput_00000218.h"
#include "DllStrInput/sub_DllStrInput_00000398.h"
#include "DllStrInput/sub_DllStrInput_000004E0.h"

extern "C" void sub_DllStrInput_00005690(StrInputBufA *a, StrInputPoint at, u8 *ctx)
{
    switch (at.x) {
    case 0:
        sub_DllStrInput_00000218(a->m_4, 0, 0x330, 0, ctx);
        return;
    case 1:
        sub_DllStrInput_00000398(a->m_4, 0, at.y);
        sub_DllStrInput_000004E0(a->m_4, 0, 0x330, 1, ctx);
        return;
    case 2:
        sub_DllStrInput_00000218(a->m_4, 0, 0x330, 2, ctx);
        return;
    case 3:
        sub_DllStrInput_00000218(a->m_4, 0, 0x330, 3, ctx);
        return;
    case 4:
        sub_DllStrInput_00000218(a->m_4, 0, 0x330, 5, ctx);
        return;
    case 5:
        sub_DllStrInput_00000218(a->m_4, 0, 0x330, 4, ctx);
        return;
    case 6:
        sub_DllStrInput_00000218(a->m_4, 0, 0x330, 6, ctx);
        return;
    case 7:
        sub_DllStrInput_00000218(a->m_4, 0, 0x330, 0x1b, ctx);
        return;
    case 8:
        sub_DllStrInput_000004E0(a->m_4, 0, 0x330, 7, ctx);
        return;
    case 9:
    case 10:
    case 0xb:
        sub_DllStrInput_00000218(a->m_4, 0, 0x330, 8, ctx);
        return;
    case 0xc:
        sub_DllStrInput_00000218(a->m_4, 0, 0x330, 9, ctx);
        return;
    case 0xd:
        sub_DllStrInput_000004E0(a->m_4, 0, 0x330, 10, ctx);
        return;
    case 0xe:
        sub_DllStrInput_000004E0(a->m_4, 0, 0x330, 0xb, ctx);
        return;
    case 0xf:
        sub_DllStrInput_00000218(a->m_4, 0, 0x330, 0xc, ctx);
        return;
    case 0x10:
        sub_DllStrInput_00000218(a->m_4, 0, 0x330, 0xd, ctx);
        return;
    default:
        sub_DllStrInput_00000188(0, 0, 0);
        return;
    }
}
