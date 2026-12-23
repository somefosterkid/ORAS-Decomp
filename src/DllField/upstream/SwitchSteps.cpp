// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/SwitchSteps.cpp
#include "types.h"
#include "DllField/upstream/SwitchSteps.h"

// Functions that choose by a `switch` with a jump table. All names are guesses.

extern "C" {
void f_DllField_00000330(u32, u32, u32);
void* f_DllField_00000BD0();
Unk_DllField_Manager* f_DllField_00001048();
void f_DllField_000019F0(void*, u32, Unk_DllField_Entry_SwitchSteps*);
u32 f_DllField_000022B8(void*, u32);
void f_DllField_00002F90(void*, Unk_DllField_Record*);
void* f_DllField_0008C078(void*);
void f_DllField_0008EBE0(void*, u32, u32);
}

//! DllField:0x0005F604 f_DllField_0005F604
extern "C" u32 f_DllField_0005F604(void*, const Unk_DllField_Args* args) {
    u16 id = args->unk_4;
    u8 kind = args->unk_8;
    Unk_DllField_Entry_SwitchSteps entry;
    f_DllField_000019F0(f_DllField_00001048()->unk_C->unk_1C->m_gameData->m_19DDC, id, &entry);
    switch (kind) {
    case 0:
        return entry.unk_0;
    case 1:
        return entry.unk_2;
    case 2:
        return entry.unk_4;
    case 3:
        return entry.unk_6;
    case 4:
        return entry.unk_8;
    }
    f_DllField_00000330(0, 0, 0);
    return 0;
}

extern "C" {
void f_DllField_00001D00(u32, u32, u32);
}

extern "C" {
bool f_DllField_000016F0(void*, u32);
void f_DllField_00003990(void*, u32);
void f_DllField_0007412C(Unk_DllField_PaneSet*, u32, u32, u32);
void f_DllField_00074630(Unk_DllField_PaneSet*, u32, u32, u32);
}
