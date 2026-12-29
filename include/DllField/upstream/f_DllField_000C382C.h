#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000C382C_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000C382C_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_000C382C.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllField_000C382C__DllField_0x000C382C.cpp
#include "types.h"
// All names are guesses; only the offsets, the values and the calls are the game's.
struct Unk_DllField_Key16_f_DllField_000C382C {
    u32 unk_0[4];
};
class Unk_DllField_Partner {
public:
    virtual Unk_DllField_Key16_f_DllField_000C382C vf00();
    virtual void vf04();
    virtual u32 vf08();
    virtual u32 vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual u32 vf18();
};
class Unk_DllField_Page_f_DllField_000C382C {
public:
    virtual void vf00();
    virtual void vf04();
    virtual u32 vf08(void* a1);
};
struct Unk_DllField_Kind {
    u32 kind;
    u32 style;
    Unk_DllField_Kind(u32 a, u32 b) : kind(a), style(b) {}
    void Set(u32 a, u32 b) { kind = a; style = b; }
};
struct Unk_DllField_PageParam {
    void* unk_0;
    void* unk_4;
    Unk_DllField_Kind unk_8;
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
struct Unk_DllField_Owner_f_DllField_000C382C {
    u8 pad_0[0x24];
    void* unk_24;
};
struct Unk_DllField_Wait {
    u8 pad_0[8];
    Unk_DllField_Partner* partner;
};
struct Unk_DllField_WaitPage {
    u8 pad_0[0x18];
    Unk_DllField_Owner_f_DllField_000C382C* owner;
    void* opener;
    Unk_DllField_Page_f_DllField_000C382C* page;
    void* view;
    Unk_DllField_PageParam* param;
    void* heap;
    bool locked;
    u8 pad_31[7];
    Unk_DllField_Wait wait;
    u8 pad_44[0x14];
    void* files;
    u8 pad_5C[4];
    void* text;
    u32 kind;
};

#endif
