#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDPAGESETUPB_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDPAGESETUPB_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldPageSetupB.cpp: the declarations of that file; names are guesses
#include "types.h"

// Which row a page shows and how long it stays (names are guesses).
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Vec3.h"

struct Unk_DllField_Map7C_FieldPageSetupB;
struct Unk_DllField_Place38_FieldPageSetupB;
struct Unk_DllField_Key16_FieldPageSetupB;
struct Unk_DllField_Pair_FieldPageSetupB;
struct Unk_DllField_KeyC_FieldPageSetupB;
struct Unk_DllField_Load28_FieldPageSetupB;
struct Unk_DllField_Data5278_FieldPageSetupB;
struct Unk_DllField_Pane28_FieldPageSetupB;
struct Unk_DllField_Row24f_FieldPageSetupB;
struct Unk_DllField_Row18f_FieldPageSetupB;
struct Unk_DllField_Ways_FieldPageSetupB;
struct Unk_DllField_HasB4_FieldPageSetupB;
class Unk_DllField_Open8_FieldPageSetupB;
struct Unk_DllField_Ask38_FieldPageSetupB;
struct Unk_DllField_Ask58_FieldPageSetupB;
struct Unk_DllField_Spot2C_FieldPageSetupB;

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void* f_DllField_00000340(void* a0, u32 a1);
void* f_DllField_000005E8(void* a0, const Unk_DllField_Key16_FieldPageSetupB& a1);
void* f_DllField_00000660();
void f_DllField_00000808(void* a0);
u32 f_DllField_00000850(void* a0, u32 a1, u32 a2, u32 a3, Unk_DllField_Pair_FieldPageSetupB a4);
u32 f_DllField_00003C70(void* a0);
Unk_DllField_Open8_FieldPageSetupB* f_DllField_00003C78(void* a0, Unk_DllField_Ask38_FieldPageSetupB* a1);
u32 f_DllField_00003CA8(void* a0);
void f_DllField_00070CA8(void* a0, void* a1, u32 a2, u32 a3, u32 a4);
}

extern const Unk_DllField_Row24f_FieldPageSetupB data_DllField_000F9630[];
extern const Unk_DllField_Ways_FieldPageSetupB data_DllField_000F36E0;
extern const Unk_DllField_Row18f_FieldPageSetupB data_DllField_000FCF74;
extern const u32 data_DllField_000FAB38[4];
extern const s32 data_DllField_000F3760[5];
extern const u32 data_DllField_000F3318[][8];

extern "C" void* memset(void*, int, unsigned int);

class Unk_DllField_Named20_FieldPageSetupB {
public:
    virtual Unk_DllField_Key16_FieldPageSetupB vf0();
    virtual void vf04();
    virtual u32 vf8();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual u32 vf20(const Unk_DllField_Key16_FieldPageSetupB* a1, u32 a2);
};

struct Unk_DllField_Map7C_FieldPageSetupB {
    u8 pad_0[0x7C];
    void* unk_7C;
};

struct Unk_DllField_Place38_FieldPageSetupB {
    u32 unk_0[14];
};

struct Unk_DllField_Key16_FieldPageSetupB {
    u32 unk_0;
    unsigned long long unk_8;
};

struct Unk_DllField_Pair_FieldPageSetupB {
    u32 unk_0;
    f32 unk_4;
};

struct Unk_DllField_KeyC_FieldPageSetupB {
    u16 unk_0;
    u8 unk_2;
    u8 unk_3;
    u32 unk_4;
    u32 unk_8;
};

struct Unk_DllField_Load28_FieldPageSetupB {
    u8 unk_0;
    u32 unk_4;
    u32 unk_8;
    u8 unk_C;
    void* unk_10;
    void* unk_14;
    void* unk_18;
    u32 unk_1C;
    void* unk_20;
    u32 unk_24;

    Unk_DllField_Load28_FieldPageSetupB() : unk_0(16), unk_4(0), unk_8(0), unk_C(0), unk_10(0), unk_14(0), unk_18(0), unk_1C(0), unk_20(0), unk_24(0) {}
};

struct Unk_DllField_Data5278_FieldPageSetupB {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
};

struct Unk_DllField_Pane28_FieldPageSetupB {
    u8 pad_0[0x28];
    Vec3 unk_28;
    u8 pad_34[0x83];
    u8 unk_B7;
};


struct Unk_DllField_Row24f_FieldPageSetupB {
    u32 unk_0;
    f32 unk_4;
    f32 unk_8;
    u32 unk_C;
    f32 unk_10;
    u32 unk_14;
    u32 unk_18;
    f32 unk_1C;
    u32 unk_20;
};

struct Unk_DllField_Row18f_FieldPageSetupB {
    f32 unk_0;
    u8 pad_4[0x10];
    s32 unk_14;
};

struct Unk_DllField_Ways_FieldPageSetupB {
    s32 unk_0[4][2][2];
    s32 unk_40[16];
    s32 unk_80[5];
};

struct Unk_DllField_In4C_FieldPageSetupB {
    u8 pad_0[0x30];
    u32 unk_30;
    u8 pad_34[0x18];
    f32 unk_4C;
};

struct Unk_DllField_HasB4_FieldPageSetupB {
    u8 pad_0[0x30];
    f32 unk_30[7];
    f32 unk_4C;
    u8 pad_50[0x64];
    Unk_DllField_In4C_FieldPageSetupB* unk_B4;
};

struct Unk_DllField_WorkN_FieldPageSetupB {
    u8* unk_0;
    u8 pad_4[0x20];
    u32 unk_24;
    u8 pad_28[0x170];
    u32 unk_198;
    Unk_DllField_Named20_FieldPageSetupB* unk_19C;
    Unk_DllField_Named20_FieldPageSetupB* unk_1A0;
};

struct Unk_DllField_InfoN_FieldPageSetupB {
    u8 pad_0[0x1C];
    Unk_DllField_WorkN_FieldPageSetupB* unk_1C;
    u8 pad_20[0x18];
    void* unk_38;
    u8 pad_3C[0x4];
    u32 unk_40;
};

class Unk_DllField_Open8_FieldPageSetupB {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf8(void* a1);
};

struct Unk_DllField_Ask38_FieldPageSetupB {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u8 unk_10;
    Unk_DllField_Key16_FieldPageSetupB unk_18;
    u32 unk_28;
    u8 unk_2C;
    u8 unk_2D;
    u32 unk_30;
    u8 unk_34;
};

struct Unk_DllField_Ask58_FieldPageSetupB {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u32 unk_10;
    u32 unk_14;
    Unk_DllField_Key16_FieldPageSetupB unk_18;
    u8 pad_28[0x14];
    u32 unk_48;
    u32 unk_4C;
    u8 unk_50;
};

struct Unk_AtBF8D4 {
    u8 pad_0[0x8];
    u32 unk_8;
    u8 pad_C[0x8];
    void* unk_14;
    Unk_DllField_InfoN_FieldPageSetupB* unk_18;
    void* unk_1C;
    Unk_DllField_Open8_FieldPageSetupB* unk_20;
    u8 pad_24[0x4];
    Unk_DllField_Ask38_FieldPageSetupB* unk_28;
    u32 unk_2C;
    u8 pad_30[0x8];
    u8 unk_38;
    u8 pad_39[0x7];
    Unk_DllField_Key16_FieldPageSetupB unk_40;
    void* unk_50;
    u32 unk_54;
};


struct Unk_DllField_Spot2C_FieldPageSetupB {
    u16 unk_0;
    f32 unk_4;
    f32 unk_8;
    f32 unk_C;
    f32 unk_10;
    u32 unk_14[6];
};

#endif
