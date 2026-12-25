#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_9E060_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_9E060_H
#include "types.h"
#include "HeapNew.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_17614_Src.h"

struct Unk_DllField_ModelSlots_0008D480;
struct Unk_DllField_NutsHost;
struct Unk_DllField_Ctx_0001FDE8;
struct Unk_DllField_0001FDE8;
struct Unk_DllField_9E060;
// an archive in memory: main 0x0012FC88 gives file number id of it (0 when there is none)
struct Unk_DllField_MapBlockArc {
    void *m_0;
    u32 m_4;
};

// names are placeholders; offsets are the game's
struct Unk_DllField_9E060_Model {
    u8 m_0[0xC];
    u16 m_c;
};
// the save data block, reached through the first member of the info object
struct Unk_DllField_9E060_Save {
    u8 m_0[0xEB0];
    u32 m_eb0;
    u8 m_eb4[0x129A0 - 0xEB4];
    u32 m_129a0;
    u8 m_129a4[0x197D8 - 0x129A4];
    u32 m_197d8;
};
struct Unk_DllField_9E060_InfoSub {
    void *m_0;
    Unk_DllField_MapBlockArc m_4;
};
// the map's list of texts; asserts on an index above 3
struct Unk_DllField_9E060_MapIds {
    u8 m_0[0x28];
    u16 m_28[4];
    u16 Get(u32 i) const;
};
// where the player enters the map (17614 reads m_6 and m_8 of it; main 0x004D4AC4 gives the record at +0x10)
struct Unk_DllField_9E060_Entrance {
    u32 m_0;
    u16 m_4;
    u16 m_6;
    u8 m_8;
};
struct Unk_DllField_9E060_Info {
    Unk_DllField_9E060_Save *m_0;
    u8 m_4[8 - 4];
    Unk_DllField_9E060_InfoSub *m_8;
    u8 m_c[0x10 - 0xC];
    s32 m_10;
    u8 m_14[0x20 - 0x14];
    void *m_20;
    u8 m_24[0x28 - 0x24];
    Unk_DllField_9E060_Model *m_28;
    Unk_DllField_9E060_MapIds *m_2c;
    u8 m_30[0x120 - 0x30];
    Unk_DllField_9E060_Entrance m_120;
    u8 m_12c[0x188 - 0x12C];
    void *m_188;
    void *m_18c;
};
struct Unk_DllField_9E060_Owner {
    u8 m_0[0x1C];
    Unk_DllField_9E060_Info *m_1c;
    u8 m_20[0x28 - 0x20];
    void *m_28;
    void *m_2c;
    u8 m_30[0x34 - 0x30];
    void *m_34;
    u8 m_38[0x54 - 0x38];
    void *m_54;
};
struct Unk_DllField_9E060_Args {
    u8 m_0[0xC];
    Unk_main_Heap *m_c;
    Unk_main_Heap *m_10;
    s32 m_14;
    u8 m_18[4];
    s32 m_1c;
    s32 m_20;
    Unk_DllField_Ctx_0001FDE8 *m_24;
    u8 m_28[4];
    s32 m_2c;
    u8 m_30[4];
    s32 m_34;
    s32 m_38;
    u8 m_3c[4];
    s32 m_40;
    u8 m_44[0x4C - 0x44];
    void *m_4c;
    void *m_50;
    u8 m_54[0x58 - 0x54];
    void *m_58;
    void *m_5c;
    u8 m_60[0x7C - 0x60];
    Unk_DllField_MapBlockArc m_7c;
    Unk_DllField_MapBlockArc m_84;
    void *GetFile(u32 id);  // file id of m_84
};
// the 0xC byte object made on each child heap
struct Unk_DllField_9E060_Sub {
    u32 m_0[3];
};
struct Unk_DllField_9E060_Pair {
    s32 x;
    s32 y;
};
struct Unk_DllField_9E060_Range {
    Unk_DllField_9E060_Pair m_0;
    Unk_DllField_9E060_Pair m_8;
};
struct Unk_DllField_9E060_Sizes {
    u32 m_0;
    u32 m_4;
    u32 m_8;
};
struct Unk_DllField_9E060_Entry {
    u8 m_0[0x24];
    Unk_DllField_9E060_Sizes m_24;
};
struct Unk_DllField_9E060_Data {
    u8 m_0[0x48];
    Unk_DllField_9E060_Pair m_48[8];
    u8 m_88[0x10C - 0x88];
    Unk_DllField_9E060_Entry m_10c[13];
};
struct Unk_DllField_9E060_Part16c;
struct Unk_DllField_9E060_Part108;
// the four area objects and the map object of DllField 0x00031B90 / 0x00031D94
struct Unk_DllField_9E060_Area {
    virtual void vf0();
    virtual void vf1();
    virtual s32 vf2();  // ready
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_DllField_0001EFBC {
    Unk_DllField_0001EFBC();
    u32 m_0;
    u32 m_4;
};
// the player's grid object: constructor DllField 0x0001B3E4, second base at +0x698
struct Unk_DllField_9E060_PlayerBase {
    u8 m_0[0xC];
    void *m_c;
    u8 m_10[0x698 - 0x10];
};
struct Unk_DllField_9E060_PlayerPart {
    u32 m_0;
};
struct Unk_DllField_0001B3E4 : public Unk_DllField_9E060_PlayerBase, public Unk_DllField_9E060_PlayerPart {
    Unk_DllField_0001B3E4(Unk_DllField_9E060 *field);
    u8 m_69c[0x7EC - 0x69C];
};
struct Unk_DllField_9E060_Part104 {
    Unk_DllField_9E060_Part104(Unk_DllField_9E060 *field);
    Unk_DllField_9E060 *m_0;
    Unk_DllField_0001B3E4 *m_4;
};
struct Unk_DllField_9E060_Part10c;
// what DllField 0x00098078 gets by value and keeps at +4
struct Unk_DllField_9E060_Setup1d4 {
    Unk_DllField_9E060_Setup1d4() : m_0(true) {}
    Unk_DllField_9E060_Setup1d4(bool on) : m_0(on) {}
    bool m_0;
    s32 m_4;
    s32 m_8;
    void *m_c;
    void *m_10;
    Unk_DllField_0001B3E4 *m_14;
    void *m_18;
    Unk_DllField_9E060_Part10c *m_1c;
    Unk_DllField_9E060_Part104 *m_20;
    void *m_24;
    Unk_DllField_9E060_Owner *m_28;
};
struct Unk_DllField_9E060_Part1d4 {
    Unk_DllField_9E060_Part1d4() {}
    Unk_DllField_9E060_Part1d4(bool on) : m_4(on) {}
    void *m_0;
    Unk_DllField_9E060_Setup1d4 m_4;
    u8 m_30[0x1DC - 0x30];
};
// constructor DllField 0x000A0530
struct Unk_DllField_000A0530 {
    Unk_DllField_000A0530();
    u8 m_0[0x18];
    void *m_18;
    u8 m_1c[0x34 - 0x1C];
    void *m_34;
    u8 m_38[0x5C - 0x38];
    void *m_5c;
    u8 m_60[0xAA4 - 0x60];
    void *m_aa4;
    u8 m_aa8[0xAE4 - 0xAA8];
    s32 m_ae4;
    u8 m_ae8[0xAF0 - 0xAE8];
    Unk_DllField_0001EFBC *m_af0;
    u8 m_af4[0xB68 - 0xAF4];
    void *m_b68;
    u8 m_b6c[0xB74 - 0xB6C];
    u32 m_b74;
    u16 m_b78;
    u16 m_b7a;
    void *m_b7c;
    u8 m_b80[0x1438 - 0xB80];
};
// a camera move (main 0x0048D100): length in frames, colour, value, flags
struct Unk_DllField_9E060_Fade {
    Unk_DllField_9E060_Fade() : m_0(0x3C), m_4(1.0f, 1.0f, 1.0f), m_10(0.0f), m_14(0x10000) {}
    u32 m_0;
    Vec3Init m_4;
    f32 m_10;
    u32 m_14;
};
struct Unk_DllField_9E060 {
    typedef u16 (Unk_DllField_9E060::*StepFunc)(u16 state);
    u16 StepSeq0(u16 state);  // DllField 0x0009D468
    u16 StepSeq1(u16 state);  // DllField 0x0009DBB8
    u16 StepSeq2(u16 state);  // DllField 0x0009D7B4
    Unk_DllField_9E060_Args *m_0;
    Unk_main_Heap *m_4;
    Unk_main_Heap *m_8;
    s32 m_c;
    Unk_main_Heap *m_10;
    s32 m_14;
    s32 m_18;
    Unk_main_Heap *m_1c;
    Unk_main_Heap *m_20;
    Unk_DllField_Ctx_0001FDE8 *m_24;
    s32 m_28;
    s32 m_2c;
    s32 m_30;
    Unk_DllField_Ctx_0001FDE8 *m_34;
    s32 m_38;
    Unk_main_Heap *m_3c;
    Unk_main_Heap *m_40;
    Unk_DllField_9E060_Sub *m_44;
    Unk_DllField_9E060_Sub *m_48;
    Unk_main_Heap *m_4c;
    Unk_main_Heap *m_50;
    Unk_DllField_9E060_Sub *m_54;
    Unk_DllField_9E060_Sub *m_58;
    u8 m_5c;
    u8 m_5d;
    Unk_DllField_9E060_Owner *m_60;
    s32 m_64;
    s32 m_68;
    Unk_DllField_9E060_Range m_6c[7];
    u8 m_dc[0xDE - 0xDC];
    u16 m_phase;   // 0xDE: steps finished by all three sequences
    u16 m_seq[3];  // 0xE0: state of each sequence, 3 = finished
    s32 m_e8;
    Unk_DllField_9E060_MapIds *m_ec;
    u16 m_f0;
    Unk_DllField_9E060_Model *m_f4;
    s16 m_f8;
    s32 m_fc;
    Unk_DllField_000A0530 *m_100;
    Unk_DllField_9E060_Part104 *m_104;
    Unk_DllField_9E060_Part108 *m_108;
    Unk_DllField_9E060_Part10c *m_10c;
    f32 m_110;  // width of a grid cell; the head of the 0x30 byte record copied by DllField 0x0009D468
    u8 m_114[0x140 - 0x114];
    Vec3 m_140;  // start position
    void *m_14c;
    void *m_150;
    void *m_154;
    void *m_158;
    void *m_15c;
    void *m_160;
    Unk_DllField_0001B3E4 *m_164;
    Unk_DllField_0001FDE8 *m_168;
    Unk_DllField_9E060_Part16c *m_16c;
    void *m_170;
    u8 m_174[0x178 - 0x174];
    void *m_178;
    s32 m_17c;
    s32 m_180;
    f32 m_184;
    f32 m_188;
    s32 m_18c;
    f32 m_190;
    f32 m_194;
    f32 m_198;
    u8 m_19c[4];
    Unk_DllField_9E060_Area *m_1a0;
    s32 m_1a4;
    Unk_DllField_9E060_Area *m_1a8[4];
    s32 m_1b8[4];
    s32 m_1c8;
    Unk_DllField_0001EFBC *m_1cc;
    void *m_1d0;
    Unk_DllField_9E060_Part1d4 *m_1d4;
    s32 m_1d8;
    u8 m_1dc;
    u8 m_1dd;
    f32 m_1e0;
    f32 m_1e4;
    f32 m_1e8;
    f32 m_1ec;
    Unk_DllField_ModelSlots_0008D480 *m_1f0;
    Unk_DllField_NutsHost *m_1f4;
    Unk_DllField_9E060_PlayerPart *m_1f8;
};
extern "C" Unk_DllField_9E060_Data data_DllField_000F1000;
inline Unk_DllField_9E060_Part104::Unk_DllField_9E060_Part104(Unk_DllField_9E060 *field) : m_0(field), m_4(field->m_164) {}
#endif
