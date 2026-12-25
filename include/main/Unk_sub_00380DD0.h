#ifndef INCLUDE_MAIN_UNK_SUB_00380DD0_H
#define INCLUDE_MAIN_UNK_SUB_00380DD0_H

#include "types.h"
#include "Unk_main_vtable_005DDD78.h"
#include "Unk_main_vtable_005DD9BC_Owner.h"

// one entry of the per-material table: which metadata records it has
struct Unk_sub_00380DD0_Entry {
    u32 m_0;
    u16 m_4;
    u16 m_6;
    const u32 *m_8;  // [0]: bit 0 present, bytes 1..7 record numbers
};

struct Unk_sub_00380DD0_Meta {
    Unk_sub_00380DD0_Entry *m_0;
    Unk_ResDict m_4;
};

// six words of metadata
struct Unk_sub_00380DD0_Record {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
    u32 m_10;
    u32 m_14;
};

struct Unk_sub_00380DD0_Flag {
    s8 m_0;
    u8 unk_1[3];
};

struct Unk_sub_00380DD0_Shader {
    u8 unk_0[0x24];
    void *m_24;        // the shader program
    const char *m_28;  // name
};

struct Unk_sub_00380DD0_Material {
    u8 unk_0[7];
    u8 m_7;
    Unk_sub_00380DD0_Shader *m_8;
    u8 unk_C[0xbc];
    u32 *m_c8;
    s32 m_cc;
    const u32 *m_d0;
    u8 unk_D4[0x38];
    Unk_sub_00380DD0_Meta *m_10c;
};

struct Unk_sub_00380DD0_Slot {
    Unk_sub_00380DD0_Material *m_0;
    u8 unk_4[0x28];
};

struct Unk_sub_00380DD0_Model {
    u8 unk_0[0x34];
    Unk_sub_00380DD0_Slot *m_34;
};

struct Unk_sub_00380DD0_Nibbles {
    u8 m_0;
    u8 m_1;
    u8 m_2;
    u8 m_3;
    u8 m_4;  // used in m_8[2] of stages 1..4 only: two one-bit switches
    u8 m_5;
    u8 unk_6[2];
};

struct Unk_sub_00380DD0_Stage {
    u8 m_0;
    u8 m_1;
    u8 m_2;
    u8 m_3;
    u8 unk_4[4];
    Unk_sub_00380DD0_Nibbles m_8[3];
    u8 unk_20[4];
};

class Unk_sub_00380DD0 {
public:
    u8 unk_0[4];
    Unk_sub_00380DD0_Stage m_4[6];
    u8 m_dc;
    u8 m_dd;
    u8 m_de;
    u8 m_df;
    u8 m_e0;
    u8 m_e1;
    u8 m_e2;
    u8 m_e3;
    u8 unk_E4[4];
    u8 m_e8;
    u8 m_e9;
    u8 m_ea;
    u8 unk_EB;
    u32 m_ec_0 : 8;
    u32 m_ec_8 : 1;
    u32 m_ec_9 : 7;
    u32 m_ec_16 : 4;
    u32 m_ec_20 : 1;
    u32 m_ec_21 : 11;
    u32 m_f0_0 : 3;
    u32 m_f0_3 : 3;
    u32 m_f0_6 : 3;
    u32 m_f0_9 : 3;
    u32 m_f0_12 : 4;
    u32 m_f0_16 : 4;
    u32 m_f0_20 : 4;
    u32 m_f0_24 : 4;
    u32 m_f0_28 : 4;
    u32 m_f4_0 : 1;
    u32 m_f4_1 : 1;
    u32 m_f4_2 : 1;
    u32 m_f4_3 : 1;
    u32 m_f4_4 : 1;
    u32 m_f4_5 : 1;
    u32 m_f4_6 : 26;
    u8 unk_F8[0x1c];
    u8 m_114;

    u32 GetF0_3() const { return m_f0_3; }
    void SetF0_3(u32 value) { m_f0_3 = value; }
    u32 GetF0_6() const { return m_f0_6; }
    void SetF0_6(u32 value) { m_f0_6 = value; }
    u32 GetF0_9() const { return m_f0_9; }
    void SetF0_9(u32 value) { m_f0_9 = value; }
    u32 GetF0_12() const { return m_f0_12; }
    void SetF0_12(u32 value) { m_f0_12 = value; }
    u32 GetF0_16() const { return m_f0_16; }
    void SetF0_16(u32 value) { m_f0_16 = value; }
    u32 GetF0_20() const { return m_f0_20; }
    void SetF0_20(u32 value) { m_f0_20 = value; }
    u32 GetF0_24() const { return m_f0_24; }
    void SetF0_24(u32 value) { m_f0_24 = value; }
    u32 GetF0_28() const { return m_f0_28; }
    void SetF0_28(u32 value) { m_f0_28 = value; }
    u32 GetF4_2() const { return m_f4_2; }
    void SetF4_2(u32 value) { m_f4_2 = value; }
    u32 GetF4_3() const { return m_f4_3; }
    void SetF4_3(u32 value) { m_f4_3 = value; }
    u32 GetF4_4() const { return m_f4_4; }
    void SetF4_4(u32 value) { m_f4_4 = value; }
    u32 GetF4_5() const { return m_f4_5; }
    void SetF4_5(u32 value) { m_f4_5 = value; }
    u32 GetEC_8() const { return m_ec_8; }
    void SetEC_8(u32 value) { m_ec_8 = value; }
    u32 GetEC_9() const { return m_ec_9; }
    void SetEC_9(u32 value) { m_ec_9 = value; }
    u32 GetEC_16() const { return m_ec_16; }
    void SetEC_16(u32 value) { m_ec_16 = value; }
    u32 GetEC_20() const { return m_ec_20; }
    void SetEC_20(u32 value) { m_ec_20 = value; }
    void SetF4_0(bool value) { m_f4_0 = value; }
    void SetF4_1(bool value) { m_f4_1 = value; }
    void SetColor(u32 a, u32 b, u32 c, u32 d, u32 e) {
        m_dc = a;
        m_dd = b;
        m_de = c;
        m_df = d;
        m_e0 = e;
    }
    void SetExtra(u32 a, u32 b, u32 c) {
        m_e2 = b;
        m_e1 = a;
        m_e3 = c;
    }
    void SetE8(u32 a, u32 b, u32 c) {
        m_e8 = a;
        m_e9 = b;
        m_ea = c;
    }
    void SetEC(u32 a, u32 b, u32 c) {
        m_ec_8 = a;
        m_ec_20 = b;
        m_ec_9 = c;
    }
};

extern "C" {
// walks SIZE bytes of commands; returns how many it read
s32 sub_main_0037B738(const u32 *words, s32 size, Unk_iface_gfl_grp_g3d_H3dCommandListener *listener);
}
extern const u8 data_005A4305[];

#endif
