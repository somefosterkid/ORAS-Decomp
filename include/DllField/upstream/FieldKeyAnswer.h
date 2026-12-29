#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDKEYANSWER_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDKEYANSWER_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldKeyAnswer.cpp: the declarations of that file; names are guesses
#include "types.h"

// What a page does with the key that was pressed.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Vec3.h"

class Unk_DllField_Vt8b_FieldKeyAnswer;
struct Unk_DllField_Text16_FieldKeyAnswer;
struct Unk_DllField_Param38_FieldKeyAnswer;
struct Unk_DllField_RowC_FieldKeyAnswer;

extern "C" {
void* f_DllField_000005C8(void* a0);
bool f_DllField_00000768(void* a0, const Unk_DllField_Text16_FieldKeyAnswer& a1);
u32 f_DllField_0006B910(void* a0);
void f_DllField_0006C7D0(void* a0, u32 a1);
void f_DllField_0006CF10(void* a0, u32 a1);
void f_DllField_0006D1EC(void* a0, void* a1, u32 a2, u32 a3);
}

extern const Unk_DllField_RowC_FieldKeyAnswer* data_DllField_00142168[];
extern const u32 data_DllField_000F3FC4[];
extern const Unk_DllField_RowC_FieldKeyAnswer* data_DllField_00142154[];
extern const u32 data_DllField_000F3FB0[];
extern const u32* data_DllField_001423B0[8];
extern const u8 data_DllField_000F346C[][3];
extern const u32 data_DllField_000FCD84[];
extern const Unk_DllField_Text16_FieldKeyAnswer data_DllField_000FCD9C;
extern const u32 data_DllField_000FD3B8[][10];
extern const u32 data_DllField_000FD430[][10];
extern const u32 data_DllField_000FD598[][10];
extern const u32 data_DllField_000FD750[3];
extern u8 data_DllField_0014244C[3];
extern const Unk_DllField_Text16_FieldKeyAnswer data_DllField_000FD0E8[][10];
extern const u32 data_DllField_000FAB48[4];

extern "C" void* memset(void*, int, unsigned int);

class Unk_DllField_Vt8b_FieldKeyAnswer {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf8(void* a1);
};

struct Unk_DllField_Text16_FieldKeyAnswer {
    u32 unk_0[4];
};

class Unk_DllField_Named10_FieldKeyAnswer {
public:
    virtual Unk_DllField_Text16_FieldKeyAnswer vf0();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual u32 vf10();
};

struct Unk_DllField_Param38_FieldKeyAnswer {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u8 unk_10;
    u8 pad_11[0x17];
    u32 unk_28;
    u8 unk_2C;
    u8 unk_2D;
    u8 unk_2E;
    u8 pad_2F[9];
};

struct Unk_DllField_RowC_FieldKeyAnswer {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
};


struct Unk_DllField_Has1A0 {
    u8 pad_0[0x1A0];
    Unk_DllField_Named10_FieldKeyAnswer* unk_1A0;
};

struct Unk_DllField_Hold3 {
    u8 pad_0[0x1C];
    Unk_DllField_Has1A0* unk_1C;
    u8 pad_20[0x18];
    void* unk_38;
};

struct Unk_DllField_HoldP {
    u8 pad_0[0x60];
    Unk_DllField_Hold3* unk_60;
};

struct Unk_DllField_PgE0 {
    u8 pad_0[0xE0];
    u8 unk_E0[4];
};

struct Unk_AtCF480 {
    u8 pad_0[0x1C];
    Unk_DllField_HoldP* unk_1C;
    u8 pad_20[0x28];
    Unk_DllField_PgE0* unk_48;
    u8 pad_4C[0x28];
    void* unk_74;
    u8 pad_78[0x24];
    u8 unk_9C;
    u8 pad_9D[0x3];
    u32 unk_A0;
    u8 pad_A4[0x10];
    u32 unk_B4;
};

#endif
