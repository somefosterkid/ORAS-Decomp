#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDPAGEASKS_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDPAGEASKS_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldPageAsks.cpp: the declarations of that file; names are guesses
#include "types.h"
#include "Unk_SaveBlock.h"

// Pages that fill in what the next page is asked for. Names are guesses.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Vec3.h"

class Unk_DllField_Vt8b_FieldPageAsks;
struct Unk_DllField_PaneB7_FieldPageAsks;
struct Unk_At74310_FieldPageAsks;
struct Unk_Hold142288_FieldPageAsks;
struct Unk_DllField_Tint_FieldPageAsks;
struct Unk_DllField_Row3_FieldPageAsks;

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void* f_DllField_00000278(u32 a0);
void* f_DllField_000005C8(void* a0);
void* f_DllField_000005E8(void* a0, void* a1);
void f_DllField_00000810(u32 a0);
void f_DllField_00000880(void* a0);
Unk_DllField_Vt8b_FieldPageAsks* f_DllField_00003A80(void* a0, const void* a1);
void f_DllField_00003A88(void* a0, u32 a1);
Unk_DllField_Vt8b_FieldPageAsks* f_DllField_00003A98(void* a0, const void* a1);
u32 f_DllField_00003C70(void* a0);
u32 f_DllField_00003CB8(void* a0);
Unk_DllField_Vt8b_FieldPageAsks* f_DllField_00003CC0(void* a0, const void* a1);
void* f_DllField_00003D60();
u32 f_DllField_00003D68(void* a0);
u32 f_DllField_00003D70(void* a0);
u32 f_DllField_00005460(void* a0);
void f_DllField_000054E8(void* a0, u32 a1);
void f_DllField_000054F8(void* a0, u32 a1);
void f_DllField_00005570(void* a0, u32 a1);
u32 f_DllField_0006F4BC(void* a0);
u32 f_DllField_0006F574(void* a0);
u32 f_DllField_00070880(void* a0);
void f_DllField_000708C4(void* a0, void* a1);
}

extern const u32 data_DllField_000FB6AC[4];
extern const u32 data_DllField_000FBEB0[3];
extern const u8 data_DllField_00141F38[8];
extern const u8 data_DllField_000F39AC[0x31];
extern const u32 data_DllField_000FD520[4][10];
extern const u32 data_DllField_000FD4A8[4][10];
extern Unk_Hold142288_FieldPageAsks data_DllField_00142288;
extern const u32 data_DllField_000FA530[12];
extern const u32 data_DllField_000FA01C[2];
extern const u32 data_DllField_000FAD94[2];
extern const u32 data_DllField_000F325C[5];
extern const u32 data_DllField_000FAB48[4];
extern const u32 data_DllField_000FBB04[2];
extern const u32 data_DllField_000FA954[7];
extern const u32 data_DllField_000FA7B8[7];
extern const Unk_DllField_Row3_FieldPageAsks data_DllField_000FBBD8[5];

extern "C" void* memset(void*, int, unsigned int);

class Unk_DllField_Freed_FieldPageAsks {
public:
    virtual ~Unk_DllField_Freed_FieldPageAsks();
    void operator delete(void*);
};

class Unk_DllField_Vt8b_FieldPageAsks {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf8(void* a1);
};

struct Unk_DllField_PaneB7_FieldPageAsks {
    u8 pad_0[0xB7];
    u8 unk_B7_0 : 1;
    u8 unk_B7_1 : 7;
};

struct Unk_At74310_FieldPageAsks {
    u8 pad_0[0x10];
    void* unk_10;
};



struct Unk_DllField_Ask58_FieldPageAsks {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u32 unk_10;
    u32 unk_14;
    u32 unk_18;
    u8 pad_1C[0x2C];
    void* unk_48;
    u8 pad_4C[0x8];
    u8 unk_54;
};

struct Unk_AtC42A8 {
    u8 pad_0[0x1C];
    void* unk_1C;
    Unk_DllField_Vt8b_FieldPageAsks* unk_20;
    u8 pad_24[0x4];
    Unk_DllField_Ask58_FieldPageAsks* unk_28;
    u32 unk_2C;
    u8 pad_30[0x28];
    void* unk_58;
    u8 pad_5C[0x4];
    u32 unk_60;
    u32 unk_64;
    u8 pad_68[0x18];
    u32 unk_80;
    u8 pad_84[0x14];
    u8 unk_98;
};

struct Unk_DllField_Page_FieldPageAsks {
    u8 pad_0[0x1C];
    void* unk_1C;
    Unk_DllField_Vt8b_FieldPageAsks* unk_20;
    u8 pad_24[0x4];
    Unk_DllField_Ask58_FieldPageAsks* unk_28;
    u32 unk_2C;
    u8 pad_30[0x20];
    u8 unk_50;
    u8 unk_51;
    u8 pad_52[0xA];
    u32 unk_5C;
    u32 unk_60;
    u8 pad_64[0x18];
    void* unk_7C;
    u8 pad_80[0x24];
    u32 unk_A4;
    u8 pad_A8[0x5];
    u8 unk_AD;
    u8 unk_AE;
};





struct Unk_DllField_Sv0 {
    Unk_SaveBlock* unk_0;
};

struct Unk_DllField_Gm1C {
    u8 pad_0[0x1C];
    Unk_DllField_Sv0* unk_1C;
};

struct Unk_AtC1090 {
    u8 pad_0[0x18];
    Unk_DllField_Gm1C* unk_18;
    void* unk_1C;
    Unk_DllField_Vt8b_FieldPageAsks* unk_20;
    void* unk_24;
    Unk_DllField_Ask58_FieldPageAsks* unk_28;
    u32 unk_2C;
    u8 pad_30[0x24];
    u32 unk_54;
    u8 pad_58[0x8];
    u8 unk_60;
    u8 pad_61[0xB];
    u32 unk_6C;
    u32 unk_70;
    u8 pad_74[0x5C];
    Unk_DllField_Vt8b_FieldPageAsks* unk_D0;
};

struct Unk_DllField_Work80_FieldPageAsks {
    Unk_SaveBlock* unk_0;
    u8 pad_4[0x18];
    Unk_DllField_Freed_FieldPageAsks* unk_1C[6];
    void* unk_34[6];
    u8 pad_4C[0x18];
    void* unk_64[6];
    void* unk_7C;
    u8 unk_80;
};

struct Unk_Hold142288_FieldPageAsks {
    u32 unk_0;
    Unk_DllField_Work80_FieldPageAsks* unk_4;
};


extern "C" void* memset(void* place, int value, unsigned int size);

struct Unk_DllField_Param18_FieldPageAsks {
    u32 unk_0;
    void* unk_4;
    void* unk_8;
    u32 unk_C;
    bool unk_10;
    bool unk_11;
    u8 pad_12[6];
};

struct Unk_DllField_Param1C_FieldPageAsks {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u32 unk_10;
    u32 unk_14;
    u32 unk_18;
};

struct Unk_DllField_Param58 {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u8 pad_10[0x38];
    void* unk_48;
    u8 pad_4C[8];
    bool unk_54;
    u8 pad_55[3];
};

static void AskC(Unk_DllField_Page_FieldPageAsks* a0, u32 kind) {
    Unk_DllField_Param1C_FieldPageAsks* ask = reinterpret_cast<Unk_DllField_Param1C_FieldPageAsks*>(a0->unk_28);
    memset(ask, 0, sizeof(Unk_DllField_Param1C_FieldPageAsks));
    ask->unk_0 = a0->unk_2C;
    ask->unk_4 = a0->unk_5C;
    ask->unk_8 = a0->unk_60;
    ask->unk_C = kind;
    a0->unk_20 = f_DllField_00003A98(a0->unk_1C, ask);
    a0->unk_20->vf8(a0->unk_1C);
}

struct Unk_DllField_Tint_FieldPageAsks {
    u8 pad_0[0x14];
    struct {
        u32 r : 8;
        u32 g : 8;
        u32 b : 8;
        u32 a : 8;
    } unk_14;
};









struct Unk_DllField_Row3_FieldPageAsks {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
};

static void SetKind(Unk_DllField_Param1C_FieldPageAsks* ask, u32 kind) {
    ask->unk_C = kind;
}

#endif
