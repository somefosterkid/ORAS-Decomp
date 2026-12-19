//! DllSkyTrip:0x000042B4 sub_DllSkyTrip_000042B4
#include "types.h"
#include "DllSkyTrip/Unk_DllSkyTrip_struct_00002BEC.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "m2c_pmf.h"



#include "m2c_pmf.h"
extern s32 data_DllSkyTrip_000115E8;

extern "C" void sub_DllSkyTrip_000042B4(Unk_DllSkyTrip_struct_00002BEC *arg0) {

    (((M2cPmfHost *)arg0)->*((M2cPmf *)&data_DllSkyTrip_000115E8)[arg0->m_1])();
}
