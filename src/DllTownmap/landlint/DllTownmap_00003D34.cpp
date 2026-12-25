//! DllTownmap:0x00003D34 sub_DllTownmap_00003D34
#include "types.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F284.h"
#include "DllTownmap/TownmapViewCalls.h"
#include "DllTownmap/sub_DllTownmap_00000278.h"
#include "DllTownmap/sub_DllTownmap_00000558.h"
#include "DllTownmap/sub_DllTownmap_00000560.h"
#include "DllTownmap/sub_DllTownmap_000003E0.h"
#include "DllTownmap/sub_DllTownmap_00000568.h"
#include "DllTownmap/sub_DllTownmap_000003E8.h"

extern "C" s32 sub_DllTownmap_00003D34(Unk_DllTownmap_vtable_0000F284 *arg0) {
    Unk_InputStick *stick;
    Unk_InputPad *pad;
    u16 state;
    state = arg0->m_8e;
    switch (state) {
    case 0:
        sub_DllTownmap_000001C8(0x6000C, 0, -1, 0);
        sub_DllTownmap_00000558(arg0->m_5c, 0, 0xD0, arg0->m_90);
        sub_DllTownmap_00000278(arg0->m_5c, 0, 0xCD, 1);
        arg0->m_8e = (u16)(arg0->m_8e + 1);
        break;
    case 1:
        pad = sub_DllTownmap_00000560(arg0->m_84, 0);
        {
            Unk_InputStick *rc = sub_DllTownmap_000003E0(arg0->m_84, 0);
            stick = rc;
        }
        if (sub_DllTownmap_00000568(pad, 0x10, 0) != 0 || sub_DllTownmap_00000568(pad, 0x20, 0) != 0 || sub_DllTownmap_000003E8(stick) != 0) {
            sub_DllTownmap_000001C8(0x60000, 0, -1, 0);
            sub_DllTownmap_00000278(arg0->m_5c, 0, 0xCD, 0);
            arg0->m_8e = (u16)(arg0->m_8e + 1);
        }
        break;
    default:
        break;
    case 2:
        arg0->m_8e = 0U;
        arg0->m_80->l80_0(1);
        return 0;
    }
    return 2;
}
