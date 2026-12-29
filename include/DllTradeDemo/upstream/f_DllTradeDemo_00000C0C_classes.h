#ifndef INCLUDE_DLLTRADEDEMO_UPSTREAM_F_DLLTRADEDEMO_00000C0C_CLASSES_H
#define INCLUDE_DLLTRADEDEMO_UPSTREAM_F_DLLTRADEDEMO_00000C0C_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllTradeDemo_00000C0C.cpp; names are guesses
#include "types.h"

struct Unk_Heap;
struct Unk_Pair_f_DllTradeDemo_00000C0C {
    u32 a;
    u32 b;
};

struct Unk_Param_f_DllTradeDemo_00000C0C {
    u32 unk_0;
    Unk_Heap* heap;
    Unk_Heap* work;
    u32 archive;
    u32 file;
};

struct Unk_Holder_f_DllTradeDemo_00000C0C {
    u8 pad_0[4];
    u32 unk_4;
};

struct Unk_Shaders {
    u8 pad_0[8];
    Unk_Holder_f_DllTradeDemo_00000C0C* holder;
};

struct Unk_Root {
    u8 pad_0[0x1C];
    Unk_Shaders* shaders;
};

struct Unk_Common {
    u8 pad_0[8];
    void* unk_8;
    u8 pad_C[0x2C];
    void* unk_38;
};

struct Unk_Start {
    Unk_Heap* heap;
    u32 archive;
    u32 file;
    void* unk_C;
    void* unk_10;
    void* camera;
    u32 unk_18;
    u32 unk_1C;
    u32 count;
    u32 unk_24;
    u32 unk_28;
    u32 unk_2C;
    u32 unk_30;
    u32 unk_34;
    void* unk_38;
    u32 unk_3C;
};

struct Unk_Scene_f_DllTradeDemo_00000C0C {
    void* unk_0;
    void* unk_4;
    void* unk_8;
    void* unk_C;
    u32 count;
    u8 pad_14[0x10];
    void* unk_24;
    void* unk_28;
    u8 pad_2C[0x20];
    Unk_Heap* unk_4C;
    Unk_Heap* unk_50;
    u8 pad_54[0xA4];
};

class t_DllTradeDemo_000002E0 : public Unk_Scene_f_DllTradeDemo_00000C0C {
public:
    ~t_DllTradeDemo_000002E0();
};

class t_DllTradeDemo_000002C0 : public t_DllTradeDemo_000002E0 {
public:
    t_DllTradeDemo_000002C0();
};

class t_DllTradeDemo_000002A0 {
public:
    t_DllTradeDemo_000002A0();
    u8 pad_0[0x4C];
};

class t_DllTradeDemo_000002C8 {
public:
    t_DllTradeDemo_000002C8(const Unk_Start&, const Unk_Scene_f_DllTradeDemo_00000C0C&, u32);
    u8 pad_0[0x1838];
};

struct Unk_Demo_f_DllTradeDemo_00000C0C {
    const u8* kind;
    t_DllTradeDemo_000002A0* resource;
    void* cameras;
    void* unk_C;
    Unk_Common* common;
    void* unk_14;
    t_DllTradeDemo_000002C8* player;
    u8 unk_1C[0x18];
    void* unk_34;
    u8 unk_38[8];
    void* unk_40;
    u8 pad_44[0xC];
    u8 unk_50[4];
};


#endif
