// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldWorkStarts.cpp
#include "types.h"
#include "DllField/upstream/FieldWorkStarts.h"

// Starts of a character's work: the area is filled and the work handed to the field. Every name is a guess: only the offsets, the calls and the numbers are the game's.
// Every name is a guess: only the offsets, the values and the calls are the game's.

extern const u32 data_DllField_000F493C[];
extern const u32 data_DllField_000F493E[];

extern "C" {
void f_DllField_000048C0(void* a0);
void f_DllField_00005AD0(Unk_DllField_Field_FieldWorkStarts* a0, Unk_DllField_Person_FieldWorkStarts* a1);
}

//! DllField:0x000DE124 f_DllField_000DE124
extern "C" void f_DllField_000DE124(void* a0, Unk_DllField_Work* work) {
    Unk_DllField_AreaStep* area = static_cast<Unk_DllField_AreaStep*>(work->GetArea());
    const u32* rows = data_DllField_000F493C;  // needed for the match
    u8 kind = 2;
    area->unk_0 = rows;
    area->unk_4 = kind;
    f_DllField_00005AD0(work->GetCharacter()->unk_8B4, work->GetCharacter());
}

//! DllField:0x000DE188 f_DllField_000DE188
extern "C" void f_DllField_000DE188(void* a0, Unk_DllField_Work* work) {
    Unk_DllField_AreaStep* area = static_cast<Unk_DllField_AreaStep*>(work->GetArea());
    const u32* rows = data_DllField_000F493E;  // needed for the match
    u8 kind = 2;
    area->unk_0 = rows;
    area->unk_4 = kind;
    f_DllField_00005AD0(work->GetCharacter()->unk_8B4, work->GetCharacter());
}
