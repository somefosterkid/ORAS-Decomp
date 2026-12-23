#ifndef DLLSKYTRIP_UNK_DLLSKYTRIP_STRUCT_0000B8F0_H
#define DLLSKYTRIP_UNK_DLLSKYTRIP_STRUCT_0000B8F0_H
#include "types.h"
// the object DllSkyTrip 0x0000B8F0 sets flags on from the party; class names are unknown
struct Unk_DllSkyTrip_Party_0000B8F0;
struct Unk_DllSkyTrip_Member_0000B8F0;
struct Unk_DllSkyTrip_SaveData_0000B8F0 {
    u8 unk_00000[0x13140];
    u8 m_13140;
};
struct Unk_DllSkyTrip_Holder_0000B8F0 {
    Unk_DllSkyTrip_SaveData_0000B8F0 *m_00;
    u8 unk_04[0x10];
    Unk_DllSkyTrip_Party_0000B8F0 *m_14;
};
struct Unk_DllSkyTrip_Manager_0000B8F0 {
    u8 unk_00[0x1c];
    Unk_DllSkyTrip_Holder_0000B8F0 *m_1c;
};
struct Unk_DllSkyTrip_State_0000B8F0 {
    u8 unk_00[0x24];
    u32 m_24;
};
struct Unk_DllSkyTrip_struct_0000B8F0 {
    u8 unk_000[0x20];
    Unk_DllSkyTrip_State_0000B8F0 *m_20;
    u8 unk_024[0x11c];
    Unk_DllSkyTrip_Manager_0000B8F0 *m_140;
    u8 unk_144[0x20];
    u32 m_164;
};
#endif
