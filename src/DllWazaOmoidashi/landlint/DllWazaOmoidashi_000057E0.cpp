//! DllWazaOmoidashi:0x000057E0 _ZThn124_N36Unk_DllWazaOmoidashi_vtable_00006B789OnMessageEi
#include "types.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00000360.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00000368.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00000370.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00000378.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00000380.h"
#include "DllWazaOmoidashi/Unk_DllWazaOmoidashi_vtable_00006B78.h"

u32 Unk_DllWazaOmoidashi_vtable_00006B78::OnMessage(s32 message)
{
    switch (message) {
    case 3:
        sub_DllWazaOmoidashi_00000360(0x60026, 0, -1, 0);
        if (m_8c) {
            m_8c->vf2();
        }
        break;
    case 4:
        sub_DllWazaOmoidashi_00000368(0x50001);
        break;
    case 5:
        if (sub_DllWazaOmoidashi_00000370(0x60026, -1) == 0) {
            return 1;
        }
        break;
    case 6:
        {
            s32 result = sub_DllWazaOmoidashi_00000378(0x50001, message);
            if (result == 0) {
                return 1;
            }
            sub_DllWazaOmoidashi_00000380(result);
        }
        break;
    }
    return 0;
}
