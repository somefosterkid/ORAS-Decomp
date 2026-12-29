#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDWAITKEYS_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDWAITKEYS_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldWaitKeys.cpp: the declarations of that file; names are guesses
#include "types.h"

// The keys of a page with a list, what its rows show, and the start of a walk with a partner.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Vec3.h"

struct Unk_DllField_UFlags;
struct Unk_DllField_UHeldAll;

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void* f_DllField_00000228(void* a0);
bool f_DllField_00000308(void* a0, u32 a1, s32 a2);
bool f_DllField_00000310(void* a0, u32 a1, u32 a2);
u32 f_DllField_00000318(void* a0);
void f_DllField_00000320(u32 a0, u32 a1);
void f_DllField_00000328(u32 a0, u32 a1, s32 a2, u32 a3);
bool f_DllField_000003E8(void* a0);
void f_DllField_000003F0(void* a0, u32 a1, u32 a2);
void f_DllField_000003F8(void* a0, u32 a1);
void f_DllField_00000400(void* a0, u32 a1);
u32 f_DllField_00000408(void* a0);
void* f_DllField_00000BD0(void* a0);
u32 f_DllField_00000C30(void* a0);
bool f_DllField_00001370(void* a0, void* a1, u32 a2, u32 a3);
void f_DllField_00001380(void* a0, u32 a1, u32 a2);
void f_DllField_00001AA0(void* a0, u32 a1);
void f_DllField_00001F00(void* a0, u32 a1);
void f_DllField_00003F98(void* a0, u32 a1);
void f_DllField_00003FA0(void* a0, u32 a1);
bool f_DllField_00075FE0(void* a0, u32 a1);
void f_DllField_00087EE0(void* a0, s32 a1);
void f_DllField_00087F80(void* a0, s32 a1);
void f_DllField_00088CCC(void* a0, u32 a1, void* a2);
void f_DllField_00088CF8(void* a0);
Unk_DllField_UFlags* f_DllField_0008AED4(void* a0, u32 a1);
u32 f_DllField_00090648(void* a0, u32 a1, void* a2);
}

struct Unk_DllField_UFlags {
    u8 pad_0[0x140];
    u32 unk_140;
};

class Unk_DllField_UKill4 {
public:
    virtual void vf00();
    virtual void vf04();
};

class Unk_DllField_UBtn {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual u32 vf1C();
};

struct Unk_DllField_At6FFC {
    u8 pad_0[0x80];
    Unk_DllField_UKill4* unk_80;
    u8 pad_84[4];
    s32 unk_88;
    u8 pad_8C[0x10];
    Unk_DllField_UBtn* unk_9C;
    u8 pad_A0[4];
    void* unk_A4;
    u8 pad_A8[0x119];
    u8 unk_1C1;
    u8 pad_1C2[0x104A];
    u16 unk_120C;
};

struct Unk_DllField_WaitWork {
    u8 pad_0[0x36C0];
    void* m_36C0;
};

struct Unk_AtA28B8 {
    u8 pad_0[8];
    Unk_DllField_WaitWork* unk_8;
    void* unk_C;
    u8 pad_10[0x18];
    union {
        s32 unk_28w;
        s16 unk_28;
    };
    u32 unk_2C;
};

struct Unk_DllField_UHeldAll {
    u32 unk_0;
    u8 pad_4[0x18];
    void* unk_1C[12];
    void* unk_4C[4];
    Unk_DllField_UKill4* unk_5C[2];
    Unk_DllField_UKill4* unk_64[2];
    Unk_DllField_UKill4* unk_6C[6];
    Unk_DllField_UKill4* unk_84[6];
};

#endif
