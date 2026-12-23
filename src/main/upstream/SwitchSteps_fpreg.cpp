//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/SwitchSteps.cpp
#include "types.h"
#include "main/upstream/SwitchSteps.h"

// Functions that choose by a `switch` with a jump table. All names are guesses.

extern "C" Unk_main_Flow* data_0062F7DC;

extern "C" {
extern const Unk_main_Row24 data_00586AE8[];
void sub_0014EA9C(u32, u32, u32);
u32 sub_00128768();
}

//! 0x003C868C sub_003C868C
extern "C" u32 sub_003C868C(u32 index, u32 kind) {
    if (index >= 3) {
        sub_0014EA9C(0, 0, 0);
        index = 0;
    }
    switch (kind) {
    case 0:
        return data_00586AE8[index].unk_5;
    case 1:
        return data_00586AE8[index].unk_6;
    case 2:
        return data_00586AE8[index].unk_7;
    case 3:
        return data_00586AE8[index].unk_9;
    case 4:
        return data_00586AE8[index].unk_A;
    case 5:
        return data_00586AE8[index].unk_8;
    }
    sub_0014EA9C(0, 0, 0);
    return 0;
}

extern "C" {
void sub_004EAA38(void*, void*);
u32 sub_003F10EC(Unk_main_Person*);
}

extern "C" {
void* sub_0014E380();
void* sub_0010E090(void*);
u32 sub_001EA3C8(void*, u32, void*);
u32 sub_001EAB1C(void*, u32, void*, u32, u32);
u32 sub_00117FF0(u32);
extern u8 data_005F45B8;
}

extern "C" {
void sub_002C34D4(void*, u32);
void sub_002C350C(void*, u32);
void sub_002C352C(void*, u32);
void sub_002C3550(void*, u32);
extern Unk_main_Mode data_0068F8F8;
}

//! 0x003316F0 sub_003316F0
extern "C" void sub_003316F0(Unk_main_Panes* object, const Unk_main_PaneArgs* args) {
    object->unk_50 = args->unk_0;
    for (s32 i = 0; i < object->unk_8; ++i) {
        void* pane = object->unk_0[i];
        if (pane != 0) {
            sub_002C350C(pane, 1);
            u32 mode = 1;
            switch (object->unk_50) {
            case 0:
                mode = 0;
                break;
            case 1:
            case 2:
                break;
            case 3:
                mode = 2;
                break;
            case 4:
            case 5:
                break;
            }
            sub_002C352C(pane, mode);
            sub_002C34D4(pane, args->unk_8);
            u32 side = 0;
            if (data_0068F8F8.unk_2 == 0) {
                side = 2;
            } else if (data_0068F8F8.unk_2 == 1) {
                side = 1;
            }
            sub_002C3550(pane, side);
        }
    }
    object->unk_17 = 0;
    object->unk_18 = 0;
    object->unk_15 = 0;
    object->unk_16 = 0;
}

extern "C" {
u32 sub_00117550(void*, u32);
void sub_0034AE08(void*, u32, u32);
u32 sub_0034CC1C(void*);
u32 sub_004C810C(void*, u32);
}

static inline u32 GetSecond(Unk_main_Talk* talk) {
    return talk->unk_DE ? sub_004C810C(talk->unk_4C, 0) : 0;
}

static inline u32 GetFirst(Unk_main_Talk* talk) {
    return talk->unk_D5 && !talk->unk_D6 ? sub_00117550(talk->unk_4C, 0) : 0;
}

//! 0x0035B840 sub_0035B840
extern "C" u32 sub_0035B840(Unk_main_Talk* talk) {
    if (talk->unk_D5) {
        u32 second = GetSecond(talk);
        sub_0034AE08(talk->unk_78, GetFirst(talk), second);
    }
    switch (sub_0034CC1C(talk->unk_78)) {
    case 0:
    case 4:
        break;
    case 1:
        return 1;
    case 2:
        return 2;
    case 3:
        return 3;
    default:
        sub_0014EA9C(0, 0, 0);
        break;
    }
    return 0;
}

extern "C" {
void sub_0013A4B4(Unk_main_Color*, u32);
void sub_0014F658(Unk_main_Color*);
void sub_0014F72C(Unk_main_Color*);
void sub_0014F584(Unk_main_Color*);
void sub_0014F93C(Unk_main_Color*);
void sub_0014FA10(Unk_main_Color*);
void sub_00168B20(void*, u8);
void sub_00168B9C(void*, u8);
void sub_00168BDC(void*, u8);
void sub_00168B5C(void*, u8);
void sub_00168CD0(void*, u8);
void sub_00168D10(void*, u8);
}
