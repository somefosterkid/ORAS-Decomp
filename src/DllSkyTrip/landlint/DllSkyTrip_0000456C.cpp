//! DllSkyTrip:0x0000456C sub_DllSkyTrip_0000456C
#include "types.h"
#include "DllSkyTrip/sub_DllSkyTrip_00000340.h"
#include "DllSkyTrip/sub_DllSkyTrip_00000348.h"
#include "DllSkyTrip/sub_DllSkyTrip_00000350.h"
#include "DllSkyTrip/Unk_sub_DllSkyTrip_0000456C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;





extern "C" void sub_DllSkyTrip_0000456C(Unk_sub_DllSkyTrip_0000456C_Arg0 *arg0) {
    if (arg0->m_4 == 0) {
        if (sub_DllSkyTrip_00000340(0xA00AA, -1) != 0) {
            sub_DllSkyTrip_00000350(0xA00AA, 0, -1);
        }
        sub_DllSkyTrip_00000348(0xA00C3, 0, -1, 0);
        arg0->m_4 = (u8) ((arg0->m_4 + 1));
    }
}
