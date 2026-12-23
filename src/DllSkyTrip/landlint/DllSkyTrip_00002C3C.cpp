//! DllSkyTrip:0x00002C3C sub_DllSkyTrip_00002C3C
#include "types.h"
#include "DllSkyTrip/Unk_DllSkyTrip_struct_00002BEC.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "m2c_pmf.h"
/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

#include "m2c_pmf.h"
extern s32 data_DllSkyTrip_00011670;

extern "C" void sub_DllSkyTrip_00002C3C(Unk_DllSkyTrip_struct_00002BEC *arg0) {
    u8 temp_r2;

    { u8 * *g_2c = &arg0->m_2c; temp_r2 = *(*g_2c);
    if (temp_r2 == 5) {
        {
            u8 *at = (u8 *)&arg0->m_5;
            *at = 0;
        }
        arg0->m_6 = 0;
        arg0->m_4 = 4;
        return;
    }
    if (temp_r2 == 2 || temp_r2 == 3) {
        {
            u8 *at = (u8 *)&arg0->m_5;
            *at = 0;
        }
        arg0->m_6 = 0;
        arg0->m_4 = 2;
        return;
    }
    (((M2cPmfHost *)arg0)->*((M2cPmf *)&data_DllSkyTrip_00011670)[arg0->m_5])(); }
}
