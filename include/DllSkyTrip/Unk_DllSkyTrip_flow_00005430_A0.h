#ifndef G6_UNK_DLLSKYTRIP_FLOW_00005430_A0_H
#define G6_UNK_DLLSKYTRIP_FLOW_00005430_A0_H

#include "types.h"
#include "Vec3.h"
#include "main/Unk_main_struct_00396700_10.h"

// g6t272 typeclus.py: the argument class of 3 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 5430/0 6C58/0 8574/0
// the two constant records sub_DllSkyTrip_00005430 reads
struct Unk_sub_main_004C812C_Arg0_Arr;

struct Unk_DllSkyTrip_data_00011410 {
    u8 m_pad0[0x20];
    f32 m_20;
};

struct Unk_DllSkyTrip_data_00011468 {
    f32 m_0;
    f32 m_4;
};

struct Unk_DllSkyTrip_flow_00005430_A0 {
    u8 m_pad0[0x1];
    u8 m_1;     // DllSkyTrip:0x00005290 stores 1, 2 or 3 here (what ended the flight) and 0 in m_2
    u8 m_2;
    u8 m_pad03[0x9];
    Vec3 m_c;   // position
    u8 m_pad1[0xC];
    f32 m_24;
    f32 m_28;
    u8 m_pad3[0x4];
    Vec3 m_30;
    u8 m_pad4[0x24];
    f32 m_60;
    f32 m_64;
    f32 m_68;
    u8 m_pad5[0xC];
    u8 m_78;
    u8 m_pad6[0xB];
    u8 m_84;
    u8 m_85;
    u8 m_pad7[0x2E];
    Unk_main_struct_00396700_10 *m_b4[2];
    u8 m_pad8[0xA4];
    Unk_sub_main_004C812C_Arg0_Arr *m_160;
    u32 m_164;
};

#endif
