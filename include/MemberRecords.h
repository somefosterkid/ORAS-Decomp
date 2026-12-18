#ifndef MEMBERRECORDS_H
#define MEMBERRECORDS_H

#include "types.h"
#include "Vec3.h"

// tools/g6/membertypes.py (g6t747): records the game copies as one object (ldm/stm, vldm/vstm, ldrd/strd runs).
// A name is the first (class, offset) that holds the record; word types come from the scalar accesses of every
// instance (f32 = vldr/vstr, void * = used as a base, u32 = only moved); field names are the byte offsets.

struct Unk_Rec_Bits2C_1C {
    u32 f_0;
    u32 f_4;
    u32 f_8;
};

struct Unk_Rec_DllBattle_vtable_000E5A78_D4 {
    u8 f_0;
    u8 f_1;
    u8 f_2;
    u8 f_3;
    u32 f_4;  // only block-copied
    u8 f_8;
    u8 unk_9[3];
    u32 f_c;
    u32 f_10;
    u32 f_14;  // only block-copied
    void *f_18;
    u32 f_1c;
    u32 f_20;  // only block-copied
    u8 f_24;
    u8 unk_25[3];
};

struct Unk_Rec_DllBattle_vtable_000E5EE0_D4 {
    u8 f_0;
    u8 unk_1[3];
    u32 f_4;
    u32 f_8;
};

struct Unk_Rec_DllBox_this_0000CE78_38 {
    u32 f_0;
    u16 f_4;
    u16 f_6;
    f32 f_8;
    f32 f_c;
    f32 f_10;
    f32 f_14;
    f32 f_18;
    f32 f_1c;
};

struct Unk_Rec_DllField_0009224C_48 {
    f32 f_0;
    u32 f_4;  // only block-copied
    u32 f_8;
};

struct Unk_Rec_DllField_flow_0001BBFC_A2_B80 {
    u32 f_0;
    u32 f_4;
    u32 f_8;  // only block-copied
    u32 f_c;  // only block-copied
    u32 f_10;  // only block-copied
    u32 f_14;  // only block-copied
    u32 f_18;  // only block-copied
    u32 f_1c;  // only block-copied
    u32 f_20;  // only block-copied
    u32 f_24;  // only block-copied
    u32 f_28;
    f32 f_2c;
    f32 f_30;
    f32 f_34;
    f32 f_38;
    f32 f_3c;
};

struct Unk_Rec_DllField_this_0001CE84_8 {
    f32 f_0;
    f32 f_4;
    f32 f_8;
    f32 f_c;
    f32 f_10;
    f32 f_14;
    f32 f_18;
    f32 f_1c;
    f32 f_20;
    f32 f_24;
    f32 f_28;
    f32 f_2c;
    f32 f_30;
    u32 f_34;
    u32 f_38;
    f32 f_3c;
    u32 f_40;
    u32 f_44;
    f32 f_48;
    u32 f_4c;
    u32 f_50;
    u32 f_54;
    f32 f_58;
    f32 f_5c;
};

struct Unk_Rec_DllField_this_00035B88_58 {
    u32 f_0;  // only block-copied
    u32 f_4;
    void *f_8;
};

struct Unk_Rec_DllField_this_00037AD8_40 {
    u32 f_0;  // only block-copied
    u32 f_4;  // only block-copied
    u32 f_8;
    f32 f_c;
    f32 f_10;
};

struct Unk_Rec_DllField_this_00037AD8_64 {
    f32 f_0;
    u32 f_4;
    f32 f_8;
};

struct Unk_Rec_DllField_this_00037AD8_BC {
    u32 f_0;  // only block-copied
    u32 f_4;  // only block-copied
    u32 f_8;
    f32 f_c;
    f32 f_10;
};

struct Unk_Rec_DllField_this_00038CF8_150 {
    u32 f_0;
    u32 f_4;
    u32 f_8;
};

struct Unk_Rec_DllField_this_00038CF8_280 {
    f32 f_0;
    u32 f_4;
    f32 f_8;
    f32 f_c;
    u32 f_10;
    f32 f_14;
};

struct Unk_Rec_DllField_this_00038CF8_2D0 {
    f32 f_0;
    f32 f_4;
    f32 f_8;
    f32 f_c;
};

struct Unk_Rec_DllField_this_00038CF8_4E4 {
    u32 f_0;
    u32 f_4;
    u32 f_8;
};

struct Unk_Rec_DllField_this_00038CF8_4F0 {
    f32 f_0;
    u32 f_4;  // only block-copied
    f32 f_8;
};

struct Unk_Rec_DllField_this_00062BB0_A0 {
    f32 f_0;
    u32 f_4;  // only block-copied
    f32 f_8;
};

struct Unk_Rec_DllField_this_000BBD2C_60 {
    u32 f_0;
    u32 f_4;
    u32 f_8;
    u32 f_c;
};

struct Unk_Rec_DllField_vtable_0010A848_A0 {
    f32 f_0;
    u32 f_4;
    f32 f_8;
};

struct Unk_Rec_DllField_vtable_0010A998_14C {
    f32 f_0;
    u32 f_4;
    u8 f_8;
    u8 unk_9[3];
    f32 f_c;
    f32 f_10;
    f32 f_14;
};

struct Unk_Rec_DllField_vtable_0010AEB8_88 {
    u32 f_0;
    u32 f_4;
    u32 f_8;
    u32 f_c;
};

struct Unk_Rec_DllPuzzle_flow_000092E0_A0_C {
    u32 f_0;
    u32 f_4;  // only block-copied
    void *f_8;
};

struct Unk_Rec_DllPuzzle_vtable_0000F530_28 {
    void *f_0;
    u8 f_4;
    u8 unk_5[3];
    u32 f_8;
};

struct Unk_Rec_DllPuzzle_vtable_0000F530_60 {
    u32 f_0;
    u32 f_4;
    u32 f_8;  // only block-copied
    f32 f_c;
    u32 f_10;
    u32 f_14;
    u32 f_18;
    f32 f_1c;
    f32 f_20;
    f32 f_24;
};

struct Unk_Rec_DllSangoZukan_vtable_00030AF4_2D0 {
    u32 f_0;
    u32 f_4;  // only block-copied
    u32 f_8;  // only block-copied
    u32 f_c;
    u32 f_10;
};

struct Unk_Rec_DllSangoZukan_vtable_00030C80_140 {
    u16 f_0;
    u8 f_2;
    u8 f_3;
    u8 f_4;
    u8 unk_5[3];
    u32 f_8;
};

struct Unk_Rec_DllSangoZukan_vtable_00030C80_168 {
    u32 f_0;
    u8 f_4;
    u8 unk_5[3];
    u32 f_8;
};

struct Unk_Rec_DllSangoZukan_vtable_00030C80_190 {
    u8 unk_0[2];
    u8 f_2;
    u8 f_3;
    u8 f_4;
    u8 unk_5[3];
    u32 f_8;
};

struct Unk_Rec_DllSangoZukan_vtable_00030DAC_28 {
    u16 f_0;
    u8 f_2;
    u8 unk_3[1];
    u32 f_4;
    u32 f_8;
};

struct Unk_Rec_DllSangoZukan_vtable_00030DAC_50 {
    f32 f_0;
    f32 f_4;
    u32 f_8;  // only block-copied
};

struct Unk_Rec_DllSangoZukan_vtable_00030DAC_8 {
    u32 f_0;
    f32 f_4;
    f32 f_8;
    f32 f_c;
};

struct Unk_Rec_DllSangoZukan_vtable_00030FF8_4C {
    u32 f_0;
    u32 f_4;
    u8 unk_8[1];
    u8 f_9;
    u8 unk_a[2];
};

struct Unk_Rec_DllSangoZukan_vtable_00030FF8_8 {
    u32 f_0;
    u32 f_4;
    u32 f_8;
    u32 f_c;
    void *f_10;
    u32 f_14;
    u32 f_18;
    u32 f_1c;
    u32 f_20;
};

struct Unk_Rec_DllSangoZukan_vtable_00031070_8 {
    void *f_0;
    u32 f_4;
    u32 f_8;
};

struct Unk_Rec_DllSangoZukan_vtable_000311FC_14 {
    u32 f_0;  // only block-copied
    u32 f_4;
    u32 f_8;
    u32 f_c;
    u32 f_10;
};

struct Unk_Rec_DllSangoZukan_vtable_000312A8_4 {
    void *f_0;
    u32 f_4;
    u32 f_8;
    u32 f_c;
    u32 f_10;  // only block-copied
    u32 f_14;  // only block-copied
    u32 f_18;  // only block-copied
    u32 f_1c;  // only block-copied
    u32 f_20;
    u32 f_24;
};

struct Unk_Rec_DllSangoZukan_vtable_000312C8_4 {
    void *f_0;
    u32 f_4;
    u32 f_8;
    u32 f_c;
    u32 f_10;
};

struct Unk_Rec_DllSequence_vtable_00018398_48 {
    void *f_0;
    u32 f_4;
    u32 f_8;
};

struct Unk_Rec_DllSparring_flow_000096F4_A0_138 {
    f32 f_0;
    f32 f_4;
    f32 f_8;
    f32 f_c;
    f32 f_10;
    f32 f_14;
};

struct Unk_Rec_DllSparring_this_000097F4_144 {
    void *f_0;
    u32 f_4;
    u32 f_8;  // only block-copied
};

struct Unk_Rec_DllSparring_vtable_000198A8_54 {
    f32 f_0;
    f32 f_4;
    f32 f_8;
    f32 f_c;
    u32 f_10;  // only block-copied
    u32 f_14;  // only block-copied
    f32 f_18;
    f32 f_1c;
    f32 f_20;
    u32 f_24;  // only block-copied
    u32 f_28;  // only block-copied
    f32 f_2c;
};

struct Unk_Rec_DllStatus_vtable_00011384_80 {
    void *f_0;
    u32 f_4;  // only block-copied
    void *f_8;
    u32 f_c;
};

struct Unk_Rec_DllTitle_this_000113F4_0 {
    void *f_0;
    void *f_4;
    u32 f_8;
};

struct Unk_Rec_DllTownmap_this_00006A9C_9C {
    f32 f_0;
    f32 f_4;
    f32 f_8;
    u32 f_c;  // only block-copied
    u32 f_10;  // only block-copied
    f32 f_14;
};

struct Unk_Rec_DllTownmap_vtable_0000F1A4_90 {
    u32 f_0;  // only block-copied
    u32 f_4;
    u32 f_8;
};

struct Unk_Rec_DllTownmap_vtable_0000F1A4_9C {
    void *f_0;
    u32 f_4;
    void *f_8;
};

struct Unk_Rec_DllUSSecretBase_flow_0000728C_A0_B8 {
    f32 f_0;
    u32 f_4;  // only block-copied
    f32 f_8;
    u32 f_c;  // only block-copied
};

struct Unk_Rec_DllUSSecretBase_flow_0000728C_A0_DC {
    void *f_0;
    u32 f_4;  // only block-copied
    u32 f_8;
};

struct Unk_Rec_DllUSSecretBase_this_0000B9BC_6C {
    u32 f_0;
    u32 f_4;  // only block-copied
    f32 f_8;
};

struct Unk_Rec_DllWazaOboe_vtable_00007A38_20 {
    f32 f_0;
    f32 f_4;
    f32 f_8;
    f32 f_c;
};

struct Unk_Rec_main_flow_0013A35C_A0_0 {
    u32 f_0;
    u32 f_4;
    u32 f_8;
};

struct Unk_Rec_main_flow_0013C548_A1_78 {
    u32 f_0;
    u32 f_4;
    u8 f_8;
    u8 unk_9[3];
    f32 f_c;
};

struct Unk_Rec_main_flow_00144C08_A1_0 {
    f32 f_0;
    f32 f_4;
    f32 f_8;
    f32 f_c;
    f32 f_10;
    f32 f_14;
    f32 f_18;
    f32 f_1c;
    f32 f_20;
    f32 f_24;
    f32 f_28;
    f32 f_2c;
};

struct Unk_Rec_main_flow_001ED6C0_A0_330 {
    u32 f_0;
    u32 f_4;
    u32 f_8;
    u32 f_c;
};

struct Unk_Rec_main_flow_001F603C_A1_0 {
    u32 f_0;
    u32 f_4;
    u32 f_8;
};

struct Unk_Rec_main_flow_00324C48_A1_4C {
    u16 f_0;
    u16 f_2;
    u16 f_4;
    u16 f_6;
    u8 f_8;
    u8 f_9;
    u8 unk_a[2];
    u32 f_c;
};

struct Unk_Rec_main_flow_003AD7E4_A0_C8 {
    f32 f_0;
    u32 f_4;
    f32 f_8;
};

struct Unk_Rec_main_flow_003C6A54_A0_20 {
    u32 f_0;
    u32 f_4;  // only block-copied
    u32 f_8;
};

struct Unk_Rec_main_flow_0049116C_A0_14 {
    u32 f_0;
    u32 f_4;
    u32 f_8;
};

struct Unk_Rec_main_flow_0049116C_A0_8 {
    u32 f_0;
    u32 f_4;
    u32 f_8;
};

struct Unk_Rec_main_flow_00496A74_A0_24 {
    u8 f_0;
    u8 unk_1[3];
    u32 f_4;
    u32 f_8;
    u32 f_c;
    u32 f_10;
    u32 f_14;
    u32 f_18;
    u32 f_1c;
    u32 f_20;
    u32 f_24;
    u32 f_28;
    u32 f_2c;
    u32 f_30;
    u32 f_34;
    u32 f_38;
    u32 f_3c;
};

struct Unk_Rec_main_vtable_005D66D0_190 {
    f32 f_0;
    u32 f_4;
    void *f_8;
};

struct Unk_Rec_main_vtable_005D66D0_A0 {
    u32 f_0;
    u32 f_4;
    u32 f_8;
};

struct Unk_Rec_main_vtable_005D83CC_D0 {
    u32 f_0;
    u32 f_4;
    u32 f_8;
};

struct Unk_Rec_main_vtable_005D8438_D0 {
    u32 f_0;
    u32 f_4;
    u32 f_8;
};

struct Unk_Rec_main_vtable_005D84A4_0 {
    u32 f_0;
    u32 f_4;
    u32 f_8;
};

struct Unk_Rec_main_vtable_005D89E0_B8 {
    u32 f_0;
    u32 f_4;
    u32 f_8;
};

struct Unk_Rec_main_vtable_005D9E10_C8 {
    u32 f_0;
    u32 f_4;
    u32 f_8;
};

struct Unk_Rec_main_vtable_005DA19C_D0 {
    u32 f_0;
    u32 f_4;
    u32 f_8;
};

struct Unk_Rec_main_vtable_005DA758_0 {
    u32 f_0;
    u32 f_4;  // only block-copied
    f32 f_8;
};

struct Unk_Rec_main_vtable_005DB58C_14 {
    u32 f_0;
    u32 f_4;
    u32 f_8;
};

struct Unk_Rec_main_vtable_005DB58C_64 {
    void *f_0;
    void *f_4;
    u32 f_8;
};

struct Unk_Rec_main_vtable_005DB9B4_20 {
    void *f_0;
    void *f_4;
    u32 f_8;
    u32 f_c;
};

struct Unk_Rec_main_vtable_005DB9B4_30 {
    void *f_0;
    void *f_4;
    u32 f_8;
    u32 f_c;
};

struct Unk_Rec_main_vtable_005DB9B4_40 {
    void *f_0;
    void *f_4;
    u32 f_8;
};

struct Unk_Rec_main_vtable_005DB9B4_50 {
    void *f_0;
    void *f_4;
    u32 f_8;
};

struct Unk_Rec_main_vtable_005DB9B4_C {
    u32 f_0;
    u32 f_4;
    void *f_8;
};

struct Unk_Rec_main_vtable_005DBDFC_0 {
    u32 f_0;
    void *f_4;
    u16 f_8;
    u16 f_a;
    u16 f_c;
    u16 f_e;
    u32 f_10;
};

struct Unk_Rec_main_vtable_005DBEB4_658 {
    f32 f_0;
    f32 f_4;
    f32 f_8;
    f32 f_c;
};

struct Unk_Rec_main_vtable_005DC1C4_68 {
    u32 f_0;
    u32 f_4;
    u32 f_8;
    u32 f_c;
    u32 f_10;
    u32 f_14;
};

struct Unk_Rec_main_vtable_005DC668_DC {
    u32 f_0;  // only block-copied
    void *f_4;
    u32 f_8;  // only block-copied
    u32 f_c;
};

struct Unk_Rec_main_vtable_005DCC40_DC {
    u32 f_0;
    void *f_4;
    void *f_8;
};

struct Unk_Rec_main_vtable_005DCF84_40 {
    u32 f_0;
    u32 f_4;  // only block-copied
    u32 f_8;
};

struct Unk_Rec_main_vtable_005DD064_4 {
    u32 f_0;
    u32 f_4;
    u32 f_8;
    u32 f_c;
    u32 f_10;  // only block-copied
    u32 f_14;  // only block-copied
    u32 f_18;
};

struct Unk_Rec_main_vtable_005DD23C_8 {
    u32 f_0;  // only block-copied
    u32 f_4;
    u32 f_8;  // only block-copied
    u32 f_c;
    u32 f_10;
};

struct Unk_Rec_main_vtable_005DD3F4_34 {
    u32 f_0;  // only block-copied
    u32 f_4;  // only block-copied
    u32 f_8;  // only block-copied
    u32 f_c;
    u32 f_10;
    u32 f_14;
    u32 f_18;
};

struct Unk_Rec_main_vtable_005DD3F4_8 {
    u32 f_0;
    u32 f_4;
    u32 f_8;  // only block-copied
    u32 f_c;  // only block-copied
    u32 f_10;  // only block-copied
    f32 f_14;
    f32 f_18;
    f32 f_1c;
    f32 f_20;
    f32 f_24;
};

struct Unk_Rec_main_vtable_005DDC08_4 {
    u32 f_0;
    u32 f_4;
    u8 f_8;
    u8 f_9;
    u8 unk_a[2];
};

struct Unk_Rec_main_vtable_005DDDB8_94 {
    u32 f_0;
    u32 f_4;
    u32 f_8;
};

struct Unk_Rec_main_vtable_005DE1FC_74 {
    u32 f_0;
    u32 f_4;
    u32 f_8;
};

struct Unk_Rec_main_vtable_005DE230_C {
    u32 f_0;
    u32 f_4;
    u32 f_8;
};

struct Unk_Rec_main_vtable_005DE33C_18 {
    u32 f_0;
    void *f_4;
    void *f_8;
};

struct Unk_Rec_main_vtable_005DE3BC_0 {
    u32 f_0;
    u32 f_4;
    u16 f_8;
    u16 f_a;
    u8 f_c;
    u8 unk_d[3];
    u32 f_10;  // only block-copied
    u32 f_14;  // only block-copied
    u32 f_18;  // only block-copied
    u32 f_1c;  // only block-copied
    u32 f_20;
    u32 f_24;
};

struct Unk_Rec_main_vtable_005DF560_34 {
    u32 f_0;  // only block-copied
    u32 f_4;  // only block-copied
    u8 f_8;
    u8 f_9;
    u8 f_a;
    u8 f_b;
    u8 f_c;
    u8 unk_d[3];
    u32 f_10;
    u16 f_14;
    u16 f_16;
};

struct Unk_Rec_main_vtable_005DF560_64 {
    u16 f_0;
    u8 unk_2[2];
    u32 f_4;
    u32 f_8;
    f32 f_c;
    f32 f_10;
    f32 f_14;
    u32 f_18;  // only block-copied
    u32 f_1c;
    u32 f_20;  // only block-copied
    u32 f_24;
    u32 f_28;
};

struct Unk_Rec_main_vtable_005DF560_90 {
    u16 f_0;
    u8 unk_2[2];
    f32 f_4;
    f32 f_8;
    f32 f_c;
    f32 f_10;
    f32 f_14;
    f32 f_18;
    f32 f_1c;
    f32 f_20;
    u32 f_24;
    f32 f_28;
};

struct Unk_Rec_main_vtable_005DF560_EC {
    f32 f_0;
    u32 f_4;  // only block-copied
    f32 f_8;
    u32 f_c;  // only block-copied
    u32 f_10;  // only block-copied
    u32 f_14;  // only block-copied
    u32 f_18;  // only block-copied
    f32 f_1c;
    void *f_20;
    f32 f_24;
};

struct Unk_Rec_main_vtable_005DFBD4_30 {
    u32 f_0;
    u32 f_4;
    u32 f_8;
    u32 f_c;
    u32 f_10;
    u32 f_14;
    u32 f_18;  // only block-copied
    u32 f_1c;  // only block-copied
};

struct Unk_Rec_main_vtable_005E0438_0 {
    u32 f_0;  // only block-copied
    u32 f_4;  // only block-copied
    u32 f_8;
    u32 f_c;
};

struct Unk_Rec_main_vtable_005E0EF0_228 {
    f32 f_0;
    f32 f_4;
    f32 f_8;
    f32 f_c;
    f32 f_10;
    f32 f_14;
};

struct Unk_Rec_main_vtable_005E0EF0_398 {
    u32 f_0;
    u32 f_4;
    u32 f_8;
    u32 f_c;
    u32 f_10;
    u32 f_14;
    u32 f_18;
    u32 f_1c;
    u32 f_20;
    u32 f_24;
    u32 f_28;
    u32 f_2c;
    u8 f_30;
    u8 f_31;
    u8 f_32;
    u8 f_33;
    u32 f_34;  // only block-copied
    f32 f_38;
};

struct Unk_Rec_main_vtable_005E0F20_74 {
    u32 f_0;  // only block-copied
    u32 f_4;
    u32 f_8;
};

#endif
