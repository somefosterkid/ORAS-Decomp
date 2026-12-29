// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldWorkStarts.cpp
#include "types.h"
#include "DllField/upstream/FieldWorkStarts.h"
#include "DllField/upstream/FieldWorkStarts_b.h"

extern const u32 data_DllField_000F493C[];
extern const u32 data_DllField_000F493E[];

extern "C" {
void f_DllField_000048C0(void* a0);
void f_DllField_00005AD0(Unk_DllField_Field_FieldWorkStarts* a0, Unk_DllField_Person_FieldWorkStarts* a1);
}
//! DllField:0x000DE0F0 f_DllField_000DE0F0
extern "C" void f_DllField_000DE0F0(void* a0, Unk_DllField_Work* work) {
    Unk_DllField_AreaStep* area = static_cast<Unk_DllField_AreaStep*>(work->GetArea());
    const u32* rows = data_DllField_000F493C;  // needed for the match
    u16 wait = 0;
    u8 kind = 2;
    area->unk_0 = rows;
    area->unk_4 = kind;
    area->unk_6 = wait;
    f_DllField_00005AD0(work->GetCharacter()->unk_8B4, work->GetCharacter());
}

//! DllField:0x000DE14C f_DllField_000DE14C
extern "C" void f_DllField_000DE14C(void* a0, Unk_DllField_Work* work) {
    Unk_DllField_AreaStep* area = static_cast<Unk_DllField_AreaStep*>(work->GetArea());
    const u32* rows = data_DllField_000F493E;  // needed for the match
    u16 wait = 0;
    u8 kind = 2;
    area->unk_0 = rows;
    area->unk_4 = kind;
    area->unk_6 = wait;
    f_DllField_00005AD0(work->GetCharacter()->unk_8B4, work->GetCharacter());
}
