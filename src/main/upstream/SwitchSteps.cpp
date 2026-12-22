// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/SwitchSteps.cpp
#include "types.h"
#include "main/upstream/SwitchSteps.h"

// Functions that choose by a `switch` with a jump table. All names are guesses.

//! 0x002CD55C sub_002CD55C
extern "C" u32 sub_002CD55C(u32 width, u32 height, u32 format) {
    u32 size = 0;
    switch (format) {
    case 0:
        size = 2;
        width = (width + 1) & ~1;
        break;
    case 1:
        size = 2;
        break;
    case 2:
        size = 2;
        width = (width + 7) & ~7;
        height = (height + 7) & ~7;
        break;
    case 3:
    case 7:
        size = 3;
        break;
    case 4:
        size = 3;
        width = (width + 7) & ~7;
        height = (height + 7) & ~7;
        break;
    case 5:
    case 8:
        size = 4;
        break;
    case 6:
        size = 4;
        width = (width + 7) & ~7;
        height = (height + 7) & ~7;
        break;
    }
    unsigned long long total = static_cast<unsigned long long>(size) * width * height;
    return total == static_cast<u32>(total) ? static_cast<u32>(total) : 0;
}

//! 0x004109D8 sub_004109D8
extern "C" u32 sub_004109D8(u32 width, u32 height, u32 format) {
    u32 size = 0;
    switch (format) {
    case 0:
        size = 2;
        width = (width + 1) & ~1;
        break;
    case 1:
        size = 2;
        break;
    case 2:
        size = 2;
        width = (width + 7) & ~7;
        height = (height + 7) & ~7;
        break;
    case 3:
    case 7:
        size = 3;
        break;
    case 4:
        size = 3;
        width = (width + 7) & ~7;
        height = (height + 7) & ~7;
        break;
    case 5:
    case 8:
        size = 4;
        break;
    case 6:
        size = 4;
        width = (width + 7) & ~7;
        height = (height + 7) & ~7;
        break;
    }
    unsigned long long total = static_cast<unsigned long long>(size) * width * height;
    return total == static_cast<u32>(total) ? static_cast<u32>(total) : 0;
}

extern "C" Unk_main_Flow* data_0062F7DC;

//! 0x0041BDB0 sub_0041BDB0
extern "C" void sub_0041BDB0(void*, u32 kind) {
    Unk_main_Flow* flow = data_0062F7DC;
    switch (kind) {
    case 1:
        flow->next.Set(5);
        break;
    case 2:
        flow->next.Set(7);
        break;
    case 3:
        flow->next.Set(8);
        break;
    case 4:
        flow->next.Set(9);
        break;
    case 5:
        flow->next.Set(4);
        break;
    case 6:
        flow->next.Set(6);
        break;
    case 7:
        flow->next.Set(10);
        break;
    case 8:
        flow->next.Set(12);
        break;
    }
}

extern "C" {
extern const Unk_main_Row24 data_00586AE8[];
void sub_0014EA9C(u32, u32, u32);
u32 sub_00128768();
}

//! 0x003C8434 sub_003C8434
extern "C" u32 sub_003C8434(u32 index, u32 kind) {
    u32 column;
    if (index >= 3) {
        sub_0014EA9C(0, 0, 0);
        index = 0;
    }
    switch (kind) {
    case 1:
        column = 0;
        break;
    case 2:
        column = 1;
        break;
    case 3:
        column = 2;
        break;
    case 4:
        column = 3;
        break;
    case 5:
        column = 4;
        break;
    case 7:
        column = 5;
        break;
    case 8:
        column = 6;
        break;
    default:
        sub_0014EA9C(0, 0, 0);
        return 2;
    }
    u32 value = data_00586AE8[index].unk_19[column];
    if (value == 0xFF) {
        return sub_00128768();
    }
    return value;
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

//! 0x001EE978 sub_001EE978
extern "C" bool sub_001EE978(void* key, u32 value) {
    bool done = false;
    if (sub_001EA3C8(sub_0010E090(sub_0014E380()), 2, key) != 0) {
        u32 result = sub_001EAB1C(sub_0010E090(sub_0014E380()), 2, key, value, 0x25C);
        switch (result) {
        case 0:
            done = true;
            break;
        case 1:
        case 2:
        case 5:
            sub_0014EA9C(0, 0, 0);
            break;
        case 3:
        case 4:
            break;
        }
        if (data_005F45B8 == 0) {
            data_005F45B8 = sub_00117FF0(result);
        }
    }
    return done;
}

extern "C" {
void sub_002C34D4(void*, u32);
void sub_002C350C(void*, u32);
void sub_002C352C(void*, u32);
void sub_002C3550(void*, u32);
extern Unk_main_Mode data_0068F8F8;
}

extern "C" {
u32 sub_00117550(void*, u32);
void sub_0034AE08(void*, u32, u32);
u32 sub_0034CC1C(void*);
u32 sub_004C810C(void*, u32);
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
