//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldFamilies.cpp
#include "types.h"
#include "DllField/upstream/FieldFamilies.h"

extern const u8 data_DllField_001416B1[];
extern const u8 data_DllField_00141F4D[];
extern const u8 data_DllField_00141690[];

extern "C" {
void* memset(void* a0, int a1, unsigned int a2);
u32 f_DllField_00000BF8(u32 a0);
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
u8 f_DllField_00002EA8(Unk_DllField_Walker_FieldFamilies* a0);
void f_DllField_00005AD0(Unk_WalkList* a0, Unk_DllField_Walker_FieldFamilies* a1);
void f_DllField_0006940C(Unk_DllField_ShowMode* a0, u32 a1, f32 a2);
void f_DllField_00069524(Unk_DllField_ShowMode* a0, u8 a1);
void f_DllField_000694E4(Unk_DllField_ShowMode* a0, f32 a1, f32 a2);
void f_DllField_000693CC(Unk_DllField_ShowMode* a0, f32 a1, f32 a2);
Unk_DllField_MenuPage* f_DllField_00003C78(u32 a0, Unk_DllField_MenuParam* a1);
void* f_DllField_00001048();
Unk_DllField_ResultScript* f_DllField_000013E0(void* a0);
void f_DllField_000028A0(void* a0, u16 a1, u16 a2);
void f_DllField_000002D8(void* a0);
}

// Draws a number below 100 and returns the entry of the chance table it falls into.
static inline s32 Pick(const u8* chances, s32 count) {
    u32 sum = 0;
    u32 roll = f_DllField_00000BF8(100);
    for (s32 i = 0; i < count; i++) {
        sum += chances[i];
        if (roll < sum) {
            return i;
        }
    }
    f_DllField_00000330(0, 0, 0);
    return 0;
}

extern const u8 data_DllField_001416AC[];
extern const u8 data_DllField_00141F41[];
extern const u8 data_DllField_00141693[];
//! DllField:0x0009B134 f_DllField_0009B134
extern "C" s32 f_DllField_0009B134() {
    return Pick(data_DllField_001416B1, 5);
}

//! DllField:0x0009B18C f_DllField_0009B18C
extern "C" s32 f_DllField_0009B18C() {
    return Pick(data_DllField_001416AC, 5);
}

//! DllField:0x0009AAD8 f_DllField_0009AAD8
extern "C" s32 f_DllField_0009AAD8() {
    return Pick(data_DllField_00141F4D, 12);
}

//! DllField:0x0009B1E4 f_DllField_0009B1E4
extern "C" s32 f_DllField_0009B1E4() {
    return Pick(data_DllField_00141F41, 12);
}

//! DllField:0x0009AA80 f_DllField_0009AA80
extern "C" s32 f_DllField_0009AA80() {
    return Pick(data_DllField_00141690, 3);
}

//! DllField:0x0009B23C f_DllField_0009B23C
extern "C" s32 f_DllField_0009B23C() {
    return Pick(data_DllField_00141693, 3);
}

//! DllField:0x000E0DF8 f_DllField_000E0DF8
extern "C" void f_DllField_000E0DF8(void* a0, Unk_DllField_WalkWork* work) {
    Unk_DllField_TwoFlags* area = static_cast<Unk_DllField_TwoFlags*>(work->GetArea());
    Unk_DllField_Walker_FieldFamilies* character = work->GetCharacter();
    area->unk_1 = 0;
    area->unk_0 = f_DllField_00002EA8(character);
    Unk_WalkList* list = character->unk_8B4;
    f_DllField_00005AD0(list, work->GetCharacter());
}

//! DllField:0x000E1BC8 f_DllField_000E1BC8
extern "C" void f_DllField_000E1BC8(void* a0, Unk_DllField_WalkWork* work) {
    Unk_DllField_TwoFlags* area = static_cast<Unk_DllField_TwoFlags*>(work->GetArea());
    Unk_DllField_Walker_FieldFamilies* character = work->GetCharacter();
    area->unk_1 = 0;
    area->unk_0 = f_DllField_00002EA8(character);
    Unk_WalkList* list = character->unk_8B4;
    f_DllField_00005AD0(list, work->GetCharacter());
}

//! DllField:0x000E1FD8 f_DllField_000E1FD8
extern "C" void f_DllField_000E1FD8(void* a0, Unk_DllField_WalkWork* work) {
    Unk_DllField_TwoFlags* area = static_cast<Unk_DllField_TwoFlags*>(work->GetArea());
    Unk_DllField_Walker_FieldFamilies* character = work->GetCharacter();
    area->unk_1 = 0;
    area->unk_0 = f_DllField_00002EA8(character);
    Unk_WalkList* list = character->unk_8B4;
    f_DllField_00005AD0(list, work->GetCharacter());
}
