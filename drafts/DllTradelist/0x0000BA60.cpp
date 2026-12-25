//! DllTradelist:0x0000BA60 sub_DllTradelist_0000BA60
#include "types.h"
#include "Vec3.h"
// stigen: written from the game's construction sites, tools/g6/stigen.py

#include "DllTradelist/Unk_DllTradelist_StiBss_00000000.h"
extern Unk_DllTradelist_StiBss_00000000 data_DllTradelist_00000000;
extern f32 data_DllTradelist_00000024[4];

extern "C" void sub_DllTradelist_0000BA60(void)
{
    data_DllTradelist_00000024[0] = 0.7f;
    data_DllTradelist_00000024[1] = 0.7f;
    data_DllTradelist_00000024[2] = 1.0f;
    data_DllTradelist_00000024[3] = 1.0f;
    data_DllTradelist_00000000.unk_0.Set(0.0f, -290.0f, 0.0f);
    data_DllTradelist_00000000.unk_C = 1.0f;
    data_DllTradelist_00000000.unk_10 = 1.0f;
    data_DllTradelist_00000000.unk_14.Set(0.0f, 0.0f, 0.0f);
}
