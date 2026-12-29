#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000C5664_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000C5664_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_000C5664.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllField_000C5664__DllField_0x000C5664.cpp
#include <string.h>
#include "types.h"
// All names are guesses; only the offsets, the values and the calls are the game's.
struct Unk_DllField_Key16_f_DllField_000C5664 {
    u32 unk_0[4];
};
class Unk_DllField_Partner_f_DllField_000C5664 {
public:
    virtual Unk_DllField_Key16_f_DllField_000C5664 vf00();
    virtual void vf04();
    virtual u32 vf08();
    virtual u32 vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual u32 vf18();
};
class Unk_DllField_Page_f_DllField_000C5664 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual u32 vf08(void* a1);
};
struct Unk_DllField_Kind_f_DllField_000C5664 {
    u32 kind;
    u32 style;
    Unk_DllField_Kind_f_DllField_000C5664(u32 a, u32 b) : kind(a), style(b) {}
    void Set(u32 a, u32 b) { kind = a; style = b; }
};
struct Unk_DllField_PageParam_f_DllField_000C5664 {
    void* unk_0;
    void* unk_4;
    Unk_DllField_Kind_f_DllField_000C5664 unk_8;
    u32 unk_10;
    u32 unk_14;
    u32 unk_18;
    void Clear() {
        unk_0 = 0;
        unk_4 = 0;
        unk_8.kind = 0;
        unk_8.style = 0;
        unk_10 = 0;
        unk_14 = 0;
        unk_18 = 0;
    }
};
struct Unk_DllField_AskParam_f_DllField_000C5664 {
    u32 unk_0;
    void* unk_4;
    void* unk_8;
    u32 unk_C;
    u8 unk_10;
    u8 pad_11[3];
    u32 unk_14[5];
    u32 unk_28;
    u8 unk_2C;
    u8 unk_2D;
    u8 pad_2E[2];
    u32 unk_30[2];
};
struct Unk_DllField_Owner_f_DllField_000C5664 {
    u8 pad_0[0x24];
    void* unk_24;
};
struct Unk_DllField_Wait_f_DllField_000C5664 {
    u8 pad_0[0xc];
    Unk_DllField_Partner_f_DllField_000C5664* partner;
};
struct Unk_DllField_WaitPage_f_DllField_000C5664 {
    u8 pad_0[0x18];
    Unk_DllField_Owner_f_DllField_000C5664* owner;
    void* opener;
    Unk_DllField_Page_f_DllField_000C5664* page;
    void* view;
    void* param;
    void* heap;
    bool locked;
    u8 pad_31[7];
    Unk_DllField_Wait_f_DllField_000C5664 wait;
    u8 pad_48[0xc];
    u32 asked;
    void* files;
    u8 pad_5C[4];
    void* text;
    u32 kind;
};

#endif
