#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDSENDPAGES_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDSENDPAGES_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldSendPages.cpp: the declarations of that file; names are guesses
#include "types.h"

// Pages that ask for another page and send their state, and small parts.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Vec3.h"

class Unk_DllField_Vt8b_FieldSendPages;
struct Unk_DllField_Motion_FieldSendPages;
struct Unk_DllField_Key16_FieldSendPages;
struct Unk_DllField_Pane28_FieldSendPages;
struct Unk_DllField_Param38_FieldSendPages;
struct Unk_DllField_Row12_FieldSendPages;
struct Unk_DllField_Row18_FieldSendPages;

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void* f_DllField_00000340(void* a0, u32 a1);
Unk_DllField_Key16_FieldSendPages f_DllField_000005A0(void* a0);
void* f_DllField_000005C8(void* a0);
void* f_DllField_000005D8(void* a0);
void* f_DllField_000005E8(void* a0, const Unk_DllField_Key16_FieldSendPages& a1);
u32 f_DllField_00000600(void* a0);
void f_DllField_00000808(void* a0);
u32 f_DllField_00000850(void* a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5);
u32 f_DllField_000022A0(u32 a0);
void f_DllField_00002AC8(void* a0, u8 a1, u32 a2, u32 a3, u32 a4);
void f_DllField_00003AF0(void* a0, u32 a1);
Unk_DllField_Vt8b_FieldSendPages* f_DllField_00003C78(void* a0, Unk_DllField_Param38_FieldSendPages* a1);
void f_DllField_00005410(void* a0, u32 a1, const Unk_DllField_Key16_FieldSendPages& a2, const Unk_DllField_Key16_FieldSendPages& a3, void* a4);
void f_DllField_00005418(void* a0, u32 a1);
void f_DllField_00005438(void* a0, const Unk_DllField_Key16_FieldSendPages& a1, u32 a2, u32 a3);
void f_DllField_00005470(void* a0, const Unk_DllField_Key16_FieldSendPages& a1, u32 a2, u32 a3);
}

extern const Unk_DllField_Row12_FieldSendPages data_DllField_000F1428[];
extern const Unk_DllField_Row18_FieldSendPages data_DllField_000F9988[];
extern const u32 data_DllField_000FD90C[][7];
extern const u32 data_DllField_000FCFEC[];
extern const u32 data_DllField_000FCFF4[][7];
extern const u32 data_DllField_000F407C[];
extern const u32 data_DllField_000F409C[];
extern const u8 data_DllField_000F7580[];

extern "C" void* memset(void*, int, unsigned int);

class Unk_DllField_Vt8b_FieldSendPages {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf8(void* a1);
};

class Unk_DllField_Named10_FieldSendPages {
public:
    virtual Unk_DllField_Key16_FieldSendPages vf0();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual u32 vf10();
};

struct Unk_DllField_Motion_FieldSendPages {
    u8 pad_0[0x1D8];
    u8 unk_1D8;
    u8 pad_1D9[0x7];
    u8 unk_1E0;
    u8 pad_1E1[0x3];
    u32 unk_1E4;
    u8 pad_1E8[0x3C];
    u32 unk_224;
    u8 pad_228[0x8];
    Vec3 unk_230;
    u8 unk_23C;
    u8 pad_23D[0x7];
    f32 unk_244;
};

struct Unk_DllField_Key16_FieldSendPages {
    u32 unk_0;
    unsigned long long unk_8;
};

struct Unk_DllField_Pane28_FieldSendPages {
    u8 pad_0[0x28];
    Vec3 unk_28;
    u8 pad_34[0x83];
    u8 unk_B7;

    void Place(const Vec3& place) {
        unk_28 = place;
        unk_B7 &= 0xCF;
    }
};

struct Unk_DllField_Param38_FieldSendPages {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    void* unk_C;
    u8 unk_10;
    u8 pad_11[7];
    Unk_DllField_Key16_FieldSendPages unk_18;
    u32 unk_28;
    u8 unk_2C;
    u8 unk_2D;
    u8 unk_2E;
    u8 unk_2F;
    u8 pad_30[8];
};

struct Unk_DllField_PageA_FieldSendPages {
    u8 pad_0[8];
    u32 unk_8;
    u8 pad_C[0x10];
    void* unk_1C;
    Unk_DllField_Vt8b_FieldSendPages* unk_20;
    void* unk_24;
    Unk_DllField_Param38_FieldSendPages* unk_28;
    u32 unk_2C;
    u8 pad_30[0x14];
    Unk_DllField_Named10_FieldSendPages* unk_44;
    Unk_DllField_Named10_FieldSendPages* unk_48;
    u8 pad_4C[8];
    u32 unk_54;
    void* unk_58;
    u32 unk_5C;
    void* unk_60;
    void* unk_64;
    u8 pad_68[4];
    void* unk_6C;
    Unk_DllField_Vt8b_FieldSendPages* unk_70;
    u8 pad_74[8];
    Unk_DllField_Vt8b_FieldSendPages* unk_7C;
};

struct Unk_DllField_Row12_FieldSendPages {
    u32 unk_0[3];
};

struct Unk_DllField_Row18_FieldSendPages {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8[4];
};


struct Unk_DllField_Own18 {
    u8 pad_0[0x24];
    void* unk_24;
    u8 pad_28[0x10];
    void* unk_38;
    u8 pad_3C[0x4];
    void* unk_40;
};

struct Unk_AtBAB9C {
    u8 pad_0[0x18];
    Unk_DllField_Own18* unk_18;
    u8 pad_1C[0x8];
    void* unk_24;
    u8 pad_28[0x55];
    u8 unk_7D;
    u8 pad_7E[0x2];
    void* unk_80;
};

#endif
