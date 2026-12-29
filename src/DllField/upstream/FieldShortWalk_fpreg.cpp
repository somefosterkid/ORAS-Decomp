//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldShortWalk.cpp
#include "types.h"
#include "DllField/upstream/FieldShortWalk.h"

extern const Unk_DllField_PlaceRow data_DllField_000F1E24[];
extern const Unk_DllField_ColorTable data_DllField_000F1000;

extern "C" {
bool f_DllField_00001260(void* a0, u16 a1);
bool f_DllField_000016F0(void* a0, u16 a1);
void f_DllField_00003990(void* a0, u16 a1);
s32 f_DllField_0008D428(void* a0, u32 a1);
s32 f_DllField_00000D88(void* a0, u32 a1);
u32 f_DllField_00000EC0(void* a0);
void f_DllField_00086FA0(void* a0, void* a1, void* a2, u32 a3);
void f_DllField_00078260(void* a0, void* a1, u32 a2, u32 a3);
u32 f_DllField_00001E48(void* a0);
bool f_DllField_00004310(void* a0);
void f_DllField_00000D10(void* a0, void* a1);
bool f_DllField_00001F18(void* a0, u32 a1);
u32 f_DllField_00005AB0(void* a0);
u8 f_DllField_00002EA8(Unk_DllField_Walker_FieldShortWalk* a0);
u32 f_DllField_00000BF8(u32 a0);
void f_DllField_00066E3C(void* a0, u16 a1, u32 a2);
void f_DllField_00005AD0(Unk_WalkList* a0, Unk_DllField_Walker_FieldShortWalk* a1);
void* f_DllField_00000BD0(void* a0);
u32 f_DllField_000666BC(void* a0, u32 a1, void* a2);
void f_DllField_0008DC1C(void* a0, u32 a1);
void f_DllField_00000D98(void* a0, Unk_DllField_Vec_FieldShortWalk* a1);
void f_DllField_00003900(void* a0, const Unk_DllField_Vec_FieldShortWalk* a1);
void f_DllField_00003F98(Unk_DllField_Walker_FieldShortWalk* a0, u32 a1);
Unk_DllField_PokeEntry* f_DllField_000037B8(u32 a0, u32 a1);
void f_DllField_00002C80(void* a0, u32 a1, const void* a2);
void f_DllField_00002BE0(void* a0, u32 a1, const u16* a2, u32 a3);
u32* f_DllField_00003850(u32 a0, u32 a1);
void f_DllField_00002D88(void* a0, u32 a1, u8 a2);
bool f_DllField_00004280(void* a0, u32 a1, u32 a2);
bool f_DllField_000030B8(void* a0, u32 a1, u32 a2);
void f_DllField_0007DB2C(void* a0, const void* a1, const void* a2, u32 a3, u32 a4);
}
//! DllField:0x000E31D4 f_DllField_000E31D4
extern "C" void f_DllField_000E31D4(void* a0, Unk_DllField_WalkWork_FieldShortWalk* work) {
    Unk_DllField_Walker_FieldShortWalk* character = work->GetCharacter();
    Unk_DllField_WalkStep* area = static_cast<Unk_DllField_WalkStep*>(work->GetArea());
    area->unk_1 = 0;
    area->unk_0 = f_DllField_00002EA8(character);
    f_DllField_00003F98(character, 0x14);
    Unk_WalkList* list = character->unk_8B4;
    f_DllField_00005AD0(list, work->GetCharacter());
}

//! DllField:0x000E33A0 f_DllField_000E33A0
extern "C" void f_DllField_000E33A0(void* a0, Unk_DllField_WalkWork_FieldShortWalk* work) {
    Unk_DllField_Walker_FieldShortWalk* character = work->GetCharacter();
    Unk_DllField_WalkStep* area = static_cast<Unk_DllField_WalkStep*>(work->GetArea());
    area->unk_1 = 0;
    area->unk_0 = f_DllField_00002EA8(character);
    f_DllField_00003F98(character, 0x14);
    Unk_WalkList* list = character->unk_8B4;
    f_DllField_00005AD0(list, work->GetCharacter());
}
