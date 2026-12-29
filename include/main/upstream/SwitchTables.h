#ifndef INCLUDE_MAIN_UPSTREAM_SWITCHTABLES_H
#define INCLUDE_MAIN_UPSTREAM_SWITCHTABLES_H

// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/SwitchTables.cpp: the declarations of that file; names are guesses
#include "types.h"

// More functions that choose by a `switch` with a jump table. All names are guesses.

class Unk_main_Part {
public:
    virtual void vf0();
    virtual void Release();
};

struct Unk_main_Parts {
    u8 pad_0[0x10];
    Unk_main_Part* unk_10;
    Unk_main_Part* unk_14;
};

struct Unk_main_Link {
    void* unk_0;
    u8 pad_4[0x19c];
    void* unk_1A0;
};

struct Unk_main_LinkOwner {
    u8 pad_0[0xc];
    Unk_main_Link unk_C;
};

struct Unk_main_App {
    u8 pad_0[0x1c];
    Unk_main_LinkOwner* unk_1C;
};

extern "C" {
extern Unk_main_Parts data_005F5014;
extern u8* data_0062F7D0;
void sub_00108BB0(void*, void*, void*, u32);
void* sub_0010A5D8(u32);
void* sub_0010AC68(void*);
void sub_0010B714(void*, u32);
void sub_0010CB30(void*);
void sub_0010DACC(void*);
void* sub_0012BCA4(u32);
Unk_main_App* sub_0014E380();
}

class Unk_main_CallListener {
public:
    virtual void OnEvent(u32 event);
    virtual void OnError(u32 event, u32 code);
    virtual void OnText(const void* text);
    virtual void OnCancel();
};

struct Unk_main_CallState {
    u8 pad_0[0xc];
    u32 unk_C;
    u8 pad_10[0x8];
    const void* unk_18;
    const void* unk_1C;
    u32 unk_20;
    u32 unk_24;
    Unk_main_CallListener* unk_28;
    u8 pad_2C[0x1c];
    u8 unk_48;
    u8 pad_49[0x1];
    u8 unk_4A;
};

extern "C" {
const void* sub_001467B4(void*);
}

struct Unk_main_Key {
    u8 unk_0;
    u8 pad_1[0x3];
    f32 unk_4;
};

extern "C" {
void sub_0014EA9C(u32, u32, u32);
}

struct Unk_main_Reader {
    u8 pad_0[0xc];
    void* unk_C;
};

#endif
