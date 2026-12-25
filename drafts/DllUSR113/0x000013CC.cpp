//! DllUSR113:0x000013CC sub_DllUSR113_000013CC
#include "types.h"

extern f32 data_DllUSR113_00000000[];
extern f32 data_DllUSR113_00000010[][3];

static __forceinline void SetPos(f32 x, f32 y, f32 *p, f32 z)
{
    p[0] = x;
    p[1] = y;
    p[2] = z;
}

extern "C" void sub_DllUSR113_000013CC(void)
{
        f32 x;
        f32 *p;
    data_DllUSR113_00000000[0] = 0.7f;
    data_DllUSR113_00000000[1] = 0.7f;
    data_DllUSR113_00000000[2] = 1.0f;
    data_DllUSR113_00000000[3] = 1.0f;
    const f32 &k = 1899.0f;
    const f32 &k_2 = 4509.0f;
    SetPos(k_2, 38.0f, &data_DllUSR113_00000000[4], k);
    SetPos(5427.0f, 38.0f, data_DllUSR113_00000010[1], 1683.0f);
    {
        p = data_DllUSR113_00000010[2];
        x = 5481.0f;
        f32 z = 1647.0f;
        f32 y = 38.0f;
        p[0] = x;
        p[1] = y;
        p[2] = z;
    }
    SetPos(5769.0f, 2.0f, data_DllUSR113_00000010[3], 1809.0f);
    SetPos(4311.0f, 38.0f, data_DllUSR113_00000010[4], 1683.0f);
    SetPos(4545.0f, 56.0f, data_DllUSR113_00000010[5], 1665.0f);
    SetPos(5733.0f, 20.0f, data_DllUSR113_00000010[6], 1665.0f);
}
