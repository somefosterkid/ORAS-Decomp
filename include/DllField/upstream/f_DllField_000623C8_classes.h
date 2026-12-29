#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000623C8_CLASSES_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000623C8_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllField_000623C8.cpp; names are guesses
#include "types.h"

struct Unk_NestInfo;
struct Unk_Nest;
struct Unk_Save_f_DllField_000623C8 {
    u8 pad_0[0x20400];
    u8 unk_20400[4];
};

struct Unk_SaveHolder {
    Unk_Save_f_DllField_000623C8* unk_0;
};

struct Unk_NestLevel {
    u8 pad_0[0x1C];
    Unk_SaveHolder* unk_1C;
};

struct Unk_NestContext {
    u8 pad_0[0xC];
    Unk_NestLevel* unk_C;
};

extern "C" {
void f_DllField_000034A8(Unk_NestInfo* a0);
void f_DllField_00003408(Unk_Nest* a0);
void f_DllField_000033D0(Unk_NestInfo* a0);
}
struct Unk_NestInfo {
    Unk_NestInfo() { f_DllField_000034A8(this); }
    ~Unk_NestInfo() { f_DllField_000033D0(this); }
    u32 unk_0[4];
};

struct Unk_Nest {
    ~Unk_Nest() { f_DllField_00003408(this); }
    u32 unk_0[2];
};


#endif
