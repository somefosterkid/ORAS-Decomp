// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/SwitchValues.cpp
#include "Unk_main_vtable_005DF24C.h"
#include "types.h"
#include "main/upstream/SwitchValues.h"
#include "proto/sub_0014E380.h"

// Small functions that give a value for a value by one `switch`. All names are guesses.

extern "C" {
void sub_0014EA9C(u32, u32, u32);
u32 sub_003DCF24(void*, s32 value);
extern u8* data_0062F7D0;
}

extern "C" {
u32 sub_004D25C4(void*);
u32 sub_004D18D4(void*);
u32 sub_004D242C(void*);
u32 sub_004D2624(void*);
u32 sub_004D26E0(void*);
u32 sub_004D2400(void*);
}

//! 0x004D2878 sub_004D2878
extern "C" u32 sub_004D2878(Unk_main_Held* object, u32 kind) {
    switch (kind) {
    case 0:
        return sub_004D25C4(object->held);
    case 1:
        return sub_004D18D4(object->held);
    case 2:
        return sub_004D242C(object->held);
    case 3:
        return sub_004D2624(object->held);
    case 4:
        return sub_004D26E0(object->held);
    case 5:
        return sub_004D2400(object->held);
    }
    sub_0014EA9C(0, 0, 0);
    return 0;
}

extern "C" {
u32 sub_0016BB94(void*);
u32 sub_00152F98(void*);
u32 sub_00152FC4(void*);
u32 sub_0015308C(void*);
u32 sub_001530B8(void*);
u32 sub_00152F6C(void*);
}

extern "C" {
u32 sub_0016BBC0(void*);
u32 sub_00153024(void*);
u32 sub_00153058(void*);
u32 sub_001530E4(void*);
u32 sub_00153118(void*);
u32 sub_00152FF0(void*);
}

extern "C" {
void sub_0010B5C8(u32);
void sub_00107540(void*);
}

//! 0x0045D0E4 sub_0045D0E4
extern "C" u32 sub_0045D0E4(const Unk_main_Pairs* object, u32 kind, u32 side) {
    u32 index = side != 0;
    switch (kind) {
    case 0:
        return object->pairs[0].first[index];
    case 1:
        return object->pairs[1].first[index];
    case 2:
        return object->pairs[2].first[index];
    case 3:
        return object->pairs[3].first[index];
    case 4:
        return object->pairs[4].first[index];
    }
    sub_0014EA9C(0, 0, 0);
    return 0;
}

//! 0x00469018 sub_00469018
extern "C" u32 sub_00469018(const Unk_main_Rows8* object, u32 index, u32 field) {
    if (index < 27) {
    const Unk_main_Row8* rows = object->rows;
    switch (field) {
    case 0:
        return rows[index].unk_0;
    case 1:
        return rows[index].unk_1;
    case 2:
        return rows[index].unk_2;
    case 3:
        return rows[index].unk_3;
    case 4:
        return rows[index].unk_4;
    }
    }
    sub_0014EA9C(0, 0, 0);
    return 0;
}

//! 0x005211FC sub_005211FC
extern "C" u32 sub_005211FC(const Unk_main_Info* info, u32 kind, u32* out) {
    u32 result = 0;
    if (info == 0 || out == 0) {
        result = 0x2721;
    } else {
    switch (kind) {
    case 1:
        *out = info->unk_4;
        break;
    case 2:
        *out = info->unk_0;
        break;
    case 3:
        *out = info->unk_8;
        break;
    case 4:
        *out = info->unk_C;
        break;
    case 5:
        *out = info->unk_10;
        break;
    case 0:
        default:
        result = 0x271B;
        break;
    }
    }
    return result;
}

extern "C" {
s32 sub_004EA220(void*);
s32 sub_004EA228(void*);
s32 sub_00176540(void*, u32);
}

//! 0x003E5D44 sub_003E5D44
extern "C" s32 sub_003E5D44(const Unk_main_vtable_005DF24C* event) {
    switch (event->m_2a4) {
    case 1:
    case 2:
        return sub_004EA220(static_cast<Unk_main_Game*>(sub_0014E380())->unk_1C->m_gameData->m_3418);
    case 3:
        return sub_00176540(static_cast<Unk_main_Game*>(sub_0014E380())->unk_1C->m_gameData->m_1C8D4, 0x3F);
    case 0:
    case 4:
        return sub_004EA228(static_cast<Unk_main_Game*>(sub_0014E380())->unk_1C->m_gameData->m_3418);
    }
    return -1;
}

extern "C" Unk_main_Sized* sub_004C4178(void*);

//! 0x0010A1D8 sub_0010A1D8
extern "C" u32 sub_0010A1D8(u32 value) {
    u32 result = 0;
    switch (value) {
    case 0:
        result = 1;
        break;
    case 2:
        result = 3;
        break;
    case 3:
        result = 5;
        break;
    case 4:
        result = 4;
        break;
    case 5:
        result = 7;
        break;
    case 7:
        result = 8;
        break;
    case 1:
    case 6:
    case 8:
    case 9:
    case 10:
    case 11:
        result = 2;
        break;
    }
    if (result == 0) {
        sub_0014EA9C(0, 0, 0);
        result = 2;
    }
    return result;
}

//! 0x004A7334 sub_004A7334
extern "C" u32 sub_004A7334(const Unk_main_KindedE* object) {
    if (object->unk_D != 0) {
        return object->unk_D;
    }
    switch (object->kind) {
    case 0:
        return 0;
    case 1:
        return 2;
    case 2:
        sub_0014EA9C(0, 0, 0);
        return 5;
    case 3:
        return 9;
    case 5:
        return 8;
    case 6:
        return 6;
    case 7:
        return 3;
    case 4:
    case 8:
    case 9:
        return 5;
    }
    return 0xB;
}

