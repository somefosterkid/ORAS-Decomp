//@flags: fpreg
//! DllSkyTrip:0x0000AF6C sub_DllSkyTrip_0000AF6C
#include "types.h"
#include "HeapNew.h"
#include "DllSkyTrip/SkyTripBuild_0000AF6C.h"
#include "DllSkyTrip/Unk_DllSkyTrip_vtable_0000DFA0.h"
#include "DllSkyTrip/sub_DllSkyTrip_00000710.h"
#include "DllSkyTrip/sub_DllSkyTrip_00000EA8.h"

extern "C" void sub_DllSkyTrip_0000AF6C(Unk_DllSkyTrip_vtable_0000DFA0 *self)
{
    u32 *tab0[50];
    u32 *tab1[9];

    sub_DllSkyTrip_00000710(tab0, sizeof(tab0));
    Unk_SkyTripBuildCfg *cfg = self->m_140->m_1c;

    u32 *p68 = &self->m_60[0].m_8;
    u32 *p2c = &self->m_24[0].m_8;
    u32 *p74 = &self->m_60[1].m_8;
    u32 *p50 = &self->m_24[3].m_8;
    u32 *p80 = &self->m_78[0].m_8;
    u32 *p38 = &self->m_24[1].m_8;
    u32 *p8c = &self->m_78[1].m_8;

    tab0[0] = p2c;
    tab0[4] = p74;
    tab0[5] = p68;
    tab0[1] = p2c;
    tab0[3] = p68;
    tab0[2] = p2c;
    tab0[6] = p68;
    tab0[7] = p68;
    tab0[8] = p68;
    tab0[9] = p68;
    tab0[10] = p68;
    tab0[11] = p68;
    tab0[12] = p68;
    tab0[13] = p68;
    tab0[14] = p68;
    tab0[15] = p68;
    tab0[16] = p68;
    tab0[17] = p68;
    tab0[18] = p68;
    tab0[19] = p68;
    tab0[20] = p74;
    tab0[21] = p74;
    tab0[22] = p74;
    tab0[23] = p74;
    tab0[24] = p74;
    tab0[25] = p74;
    tab0[26] = p74;
    tab0[27] = p74;
    tab0[28] = p74;
    tab0[29] = p74;
    tab0[30] = p74;
    tab0[31] = p74;
    tab0[32] = p74;
    tab0[33] = p74;
    tab0[35] = p50;
    tab0[36] = p50;
    tab0[37] = p50;
    tab0[38] = p50;
    tab0[39] = p50;
    tab0[40] = p80;
    tab0[41] = p80;
    tab0[42] = p80;
    tab0[43] = p80;
    tab0[44] = p80;
    tab0[45] = p80;
    tab0[46] = p80;
    tab0[47] = p80;
    tab0[48] = p80;
    tab0[49] = p80;

    tab1[0] = p38;
    tab1[1] = p38;
    tab1[2] = p38;
    tab1[3] = p74;
    tab1[4] = p74;
    tab1[5] = p74;
    tab1[6] = p8c;
    tab1[7] = p8c;
    tab1[8] = p8c;

    Unk_main_Heap *heap = static_cast<Unk_main_Heap *>(self->m_bc);
    Unk_SkyTripBuildSet *set = new (heap) Unk_SkyTripBuildSet;
    self->m_a0 = set;

    sub_DllSkyTrip_00000EA8(set, static_cast<Unk_main_Heap *>(self->m_bc), self->m_c4, self->m_c8, tab0, tab1, cfg->m_8);
}
