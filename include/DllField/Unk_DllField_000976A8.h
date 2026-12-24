#ifndef UNK_DLLFIELD_000976A8_H
#define UNK_DLLFIELD_000976A8_H
#include "types.h"

struct Unk_DllField_000976A8_Params {
    u32 m_0;
    u32 m_1;
    u32 m_2;
    f32 m_3;
    u32 m_4;
    f32 m_5;
    f32 m_6;
};

struct Unk_DllField_000976A8_Grid;

struct Unk_DllField_000976A8_Map {
    u8 unk_0[0x7c];
    Unk_DllField_000976A8_Grid *m_7c;
};

struct Unk_DllField_000976A8_World {
    u8 unk_0[0x10c];
    Unk_DllField_000976A8_Map *m_10c;
};

struct Unk_DllField_000976A8_Holder {
    u8 unk_0[0x48];
    Unk_DllField_000976A8_World *m_48;
};

struct Unk_DllField_000976A8_Data {
    u8 unk_0[0x14];
    void *m_14;
};

struct Unk_DllField_000976A8_Work {
    u8 unk_0[0xc];
    Unk_DllField_000976A8_Holder *m_c;
    u8 unk_10[8];
    Unk_DllField_000976A8_Data *m_18;
    u8 unk_1c[0x10];
    void *m_2c;
};

struct Unk_DllField_000976A8_Heap {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual int vf6();
};

struct Unk_DllField_000976A8_Node {
    u8 unk_0[0x10];
    u8 m_10;
    Unk_DllField_000976A8_Node *m_14;
};

struct Unk_DllField_000976A8_Search {
    u8 unk_0[0x34];
    Unk_DllField_000976A8_Node *m_34;
};

struct Unk_DllField_000976A8_Size {
    union {
        f32 f;
        s32 i;
    } x, y;
};

struct Unk_DllField_000976A8_Pos {
    s32 x;
    s32 y;
    Unk_DllField_000976A8_Pos() {}
    Unk_DllField_000976A8_Pos(s32 a, s32 b) : x(a), y(b) {}
};

struct Unk_DllField_000976A8_Origin {
    f32 x;
    f32 y;
    Unk_DllField_000976A8_Origin(f32 a, f32 b) : x(a), y(b) {}
};

#endif
