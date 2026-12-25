#ifndef INCLUDE_MAIN_UNK_MAIN_G6T4796_H
#define INCLUDE_MAIN_UNK_MAIN_G6T4796_H

#include "types.h"
#include "nn/nex/RecursiveMutex.h"

// Objects of the code.bin functions 0x0012AD54 .. 0x0014D17C whose classes are unknown: names are by address, offsets are the game's.

struct Unk_main_0012DEC4_Set {
    u8 m_0[8];
    class Unk_main_vtable_005DF63C *m_8[0x20];
    nn::nex::RecursiveMutex m_88;
};

struct Unk_main_0014D650_Target {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void *vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual s32 vf13(u8 a);
};

struct Unk_main_0014D650_Obj;

struct Unk_main_0012AD54_Link {
    u32 m_0;
    Unk_main_0014D650_Obj *m_4;
};

struct Unk_main_0014D650_Obj {
    u8 m_0[5];
    u8 m_5;
    u8 m_6[6];
    u16 m_c;
    u8 m_e[2];
    Unk_main_0014D650_Target *m_10;
    u8 m_14[0xa4];
    u8 m_b8;
    u8 m_b9[0xb];
    Unk_main_0012AD54_Link *m_c4;
};

struct Unk_main_0012AD54_List {
    u8 m_0[8];
    Unk_main_0012AD54_Link m_8;
};

struct Unk_main_0012AD54_Scene {
    u8 m_0[0x14];
    Unk_main_0012AD54_List *m_14;
};

struct Unk_main_0014D098_Holder {
    u8 m_0[4];
    Unk_main_0014D650_Obj *m_4;
};

struct Unk_main_0014D098_Part {
    u8 m_0[8];
    s32 m_8;
    u8 m_c[0x10];
    Unk_main_0014D650_Target *m_1c;
};

struct Unk_main_0014D098_Pair {
    s32 m_0;
    s32 m_4;
};

extern "C" Unk_main_0014D098_Pair data_005A4768[];

struct Unk_main_0010F394_Result {
    u32 m_0;
    u32 m_4[3];
};

struct Unk_main_0010F394_Obj {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual Unk_main_0010F394_Result vf5();
};

struct Unk_main_0012CA60_Sink {
    virtual void vf0();
    virtual void vf1(Unk_main_0010F394_Result *result);
    virtual void vf2();
};

struct Unk_main_0012CA60_Self {
    char m_0;
    char m_1;
    char m_2;
    u8 m_3[0x135];
    class Unk_main_vtable_005DAC48 *m_138;
    u8 m_13c[0x78];
    char m_1b4;
    u8 m_1b5[7];
    Unk_main_0012CA60_Sink *m_1bc;
};

struct Unk_main_0012FAD8_Anim {
    u8 m_0[0x10];
    f32 m_10;
};

struct Unk_main_0012FAD8_Entry {
    u8 m_0;
    u8 m_1[2];
    u8 m_3;
    u32 m_4;
    Unk_main_0012FAD8_Anim *m_8;
    u8 m_c[0x20];
};

struct Unk_main_0012FAD8_Table {
    u8 m_0[0xa8];
    Unk_main_0012FAD8_Entry *m_a8;
    u32 m_ac;
};

struct Unk_main_0012FAD8_Obj {
    u32 m_0;
    Unk_main_0012FAD8_Table *m_4;
};

struct Unk_main_SoundBlock {
    u32 m_magic;
    u32 m_size;
    u8 m_body[4];
};

struct Unk_main_CgrpFile {
    u32 m_magic;
    u32 m_4;
    u32 m_version;
};

struct Unk_main_CgrpReader {
    u8 *m_0;
    u8 *m_4;
    u8 *m_8;
};

#endif
