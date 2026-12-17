//! DllSkyTrip:0x00004280 sub_DllSkyTrip_00004280
#include "types.h"
#include "DllSkyTrip/Unk_sub_DllSkyTrip_00004280_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "m2c_pmf.h"



#include "m2c_pmf.h"
extern s32 data_DllSkyTrip_000115C0;

extern "C" void sub_DllSkyTrip_00004280(Unk_sub_DllSkyTrip_00004280_Arg0 *arg0) {

    (((M2cPmfHost *)arg0)->*((M2cPmf *)&data_DllSkyTrip_000115C0)[arg0->m_1])();
}
