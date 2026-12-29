#ifndef INCLUDE_DLLFIELDDEMO_UPSTREAM_F_DLLFIELDDEMO_000019FC_H
#define INCLUDE_DLLFIELDDEMO_UPSTREAM_F_DLLFIELDDEMO_000019FC_H

// from lovinitvernon/oras-decomp (CC0), src/DllFieldDemo/unsorted/f_DllFieldDemo_000019FC.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllFieldDemo_000019FC__DllFieldDemo_0x000019FC.cpp
#include "types.h"

// Start of a demo's screens: the drawing helper, the setup, the models, the text and the listeners of its sequence.
// Every name is a guess: only the offsets, the values and the calls are the game's.

// app::util::G3DUtil, made through the import stub at 0x488
class t_DllFieldDemo_00000488 {
public:
    t_DllFieldDemo_00000488();
    virtual void vf0();
    u32 field_4;
    u32 field_8;
    u8 unk_C[0x2C];
    void* field_38;
    u8 unk_3C[0x10];
};

struct Unk_DllFieldDemo_Vec3 {
    f32 x;
    f32 y;
    f32 z;
    Unk_DllFieldDemo_Vec3(f32 x_, f32 y_, f32 z_) : x(x_), y(y_), z(z_) {}
};

struct Unk_DllFieldDemo_View {
    Unk_DllFieldDemo_Vec3 from;
    Unk_DllFieldDemo_Vec3 to;
    f32 nearest;
    f32 farthest;
};

struct Unk_DllFieldDemo_Screen14 {
    u32 colour;
    u32 unk_4;
    u32 depth;
    u32 place;
    bool mirrored;
};

struct Unk_DllFieldDemo_Setup {
    Unk_DllFieldDemo_View view;
    Unk_DllFieldDemo_Screen14 screen;
};

struct Unk_DllFieldDemo_DemoParam {
    void* unk_0;
    void* heap;
    void* unk_8;
    void* unk_C;
    void* unk_10;
};

struct Unk_DllFieldDemo_Context {
    u8 unk_0[0x10];
    u32 id;
    u8 unk_14;
    u8 unk_15;
    u8 unk_16;
    u8 unk_17[5];
    u32 unk_1C;
    u32 unk_20;
};

struct Unk_DllFieldDemo_Save {
    u8 unk_0[0x129A0];
    u8 player[4];
};

struct Unk_DllFieldDemo_Files {
    u32 unk_0;
    u8 m_4[4];
};

struct Unk_DllFieldDemo_Holder_f_DllFieldDemo_000019FC {
    Unk_DllFieldDemo_Save* save;
    u32 unk_4;
    Unk_DllFieldDemo_Files* unk_8;
};

struct Unk_DllFieldDemo_Voice {
    u8 unk_0;
    u8 other;
    u8 kind;
    u8 unk_3;
    u32 unk_4;
    void* name;
};

struct Unk_DllFieldDemo_Shown {
    u8 unk_0[0x1FC];
    u8 unk_1FC;
    u8 unk_1FD;
    u8 unk_1FE;
};

struct Unk_DllFieldDemo_ShownHolder {
    u8 unk_0[0x1C];
    Unk_DllFieldDemo_Shown* shown;
};

class t_DllFieldDemo_00000270 {
public:
    t_DllFieldDemo_00000270();
    u8 unk_0[0x4C];
};

class t_DllFieldDemo_000004B8 {
public:
    t_DllFieldDemo_000004B8();
    u8 unk_0[0x68];
};

class t_DllFieldDemo_000004D8 {
public:
    t_DllFieldDemo_000004D8();
    u8 unk_0[0x188];
};

struct Unk_DllFieldDemo_Screens40 {
    void* heap;
    void* unk_4;
    void* unk_8;
    void* scene;
    u32 unk_10;
    u32 unk_14;
    u32 unk_18[2];
    u32 unk_20;
    u32 unk_24[3];
    u32 unk_30;
    u32 unk_34;
    void* unk_38;
    u32 unk_3C;
};

class t_DllFieldDemo_000002F0 {
public:
    t_DllFieldDemo_000002F0();
    ~t_DllFieldDemo_000002F0();
    void* model;
    void* unk_4;
    void* unk_8;
    u8 unk_C[0x10];
    Unk_DllFieldDemo_Voice* first;
    Unk_DllFieldDemo_Voice* second;
    void* unk_24;
    void* unk_28;
    u8 unk_2C[0x10];
    u32 unk_3C;
    u32 skips;
    u32 unk_44;
    u8 unk_48[0xD];
    u8 unk_55;
    u8 unk_56;
    u8 unk_57[0x95];
    void* text;
    u32 unk_F0;
    u32 unk_F4;
};

struct Unk_DllFieldDemo_Demo;

struct Unk_DllFieldDemo_Listener {
    Unk_DllFieldDemo_Demo* demo;
    void (Unk_DllFieldDemo_Demo::*step)();
    void Set(Unk_DllFieldDemo_Demo* demo_, void (Unk_DllFieldDemo_Demo::*step_)()) {
        demo = demo_;
        step = step_;
    }
};

struct Unk_DllFieldDemo_Work {
    u8 unk_0[0x140];
    Unk_DllFieldDemo_DemoParam* param;
    u8 unk_144[0xAC];
    Unk_DllFieldDemo_Listener listeners[10];
};

class t_DllFieldDemo_000002D0 {
public:
    t_DllFieldDemo_000002D0(const Unk_DllFieldDemo_Screens40* screens, const t_DllFieldDemo_000002F0* parts, u32 a);
    u8 unk_0[0xC];
    Unk_DllFieldDemo_Work* work;
    u8 unk_10[0x1828];
};

struct Unk_DllFieldDemo_Demo {
    Unk_DllFieldDemo_Context* context;
    void* unk_4;
    void* unk_8;
    t_DllFieldDemo_00000488* util;
    t_DllFieldDemo_000004B8* model;
    t_DllFieldDemo_000002D0* sequence;
    void* unk_18;
    void* unk_1C;
    void* unk_20;
    void* unk_24;
    u8 unk_28[4];
    u32 unk_2C;
    u8 unk_30[4];
    t_DllFieldDemo_00000270* picture;
    Unk_DllFieldDemo_Voice first;
    Unk_DllFieldDemo_Voice second;
    u8 name[0x40];
    Unk_DllFieldDemo_Holder_f_DllFieldDemo_000019FC* holder;
    u8 unk_94;
    u8 unk_95[0x1B];
    u8 skips;
    u8 unk_B1[7];
    t_DllFieldDemo_000004D8* text;

    void f_DllFieldDemo_0000175C();
    void f_DllFieldDemo_00001D10();
    void f_DllFieldDemo_000019DC();
    void f_DllFieldDemo_000009F4();
    void f_DllFieldDemo_00000CFC();
    void f_DllFieldDemo_00000B6C();
    void f_DllFieldDemo_000009DC();
    void f_DllFieldDemo_00000D14();
    void f_DllFieldDemo_00000A20();
    void f_DllFieldDemo_00000A08();
};

struct Unk_DllFieldDemo_Pair {
    Unk_DllFieldDemo_Demo* demo;
    void* memory;
};

struct Unk_DllFieldDemo_Proc {
    u8 unk_0[0xC];
    u32 step;
    u8 unk_10[4];
    Unk_DllFieldDemo_Pair* pair;
    u8 file[4];

    u32 f_DllFieldDemo_000005D8();
    u32 f_DllFieldDemo_00000744();
    u32 f_DllFieldDemo_000006F0();
    u32 f_DllFieldDemo_000006B0();
    u32 f_DllFieldDemo_000006D4();
};

#endif
