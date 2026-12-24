#include "DllWazaOmoidashi/Unk_DllWazaOmoidashi_vtable_00006A8C.h"

#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00000360.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00000368.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00000370.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00000378.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00000380.h"

//! DllWazaOmoidashi:0x00002284 _ZN36Unk_DllWazaOmoidashi_vtable_00006A8C9OnMessageEi
//! DllWazaOmoidashi:0x00005728 _ZThn124_N36Unk_DllWazaOmoidashi_vtable_00006A8C9OnMessageEi
u32 Unk_DllWazaOmoidashi_vtable_00006A8C::OnMessage(s32 message)
{
    switch (message) {
    case 3:
        sub_DllWazaOmoidashi_00000360(0x60026, 0, 0xffffffff, 0);
        if (m_8c != 0) {
            m_8c->vf2();
        }
        break;
    case 4:
        sub_DllWazaOmoidashi_00000368(0x50001);
        break;
    case 5:
        if (sub_DllWazaOmoidashi_00000370(0x60026, 0xffffffff) == 0) {
            return 1;
        }
        break;
    case 6: {
        int found = sub_DllWazaOmoidashi_00000378(0x50001, message);
        if (found == 0) {
            return 1;
        }
        sub_DllWazaOmoidashi_00000380(found);
        break;
    }
    }
    return 0;
}
