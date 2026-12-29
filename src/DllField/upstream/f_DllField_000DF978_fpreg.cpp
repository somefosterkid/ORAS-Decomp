//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_000DF978.cpp
#include "DllField/upstream/f_DllField_000DF978.h"

extern "C" {
u32 f_DllField_00000E80(Unk_DllField_Person_f_DllField_000DF978* a0, u32 a1);
u32 f_DllField_00000D90(Unk_DllField_Person_f_DllField_000DF978* a0);
u32 f_DllField_00000DE0(void* a0, u32 a1);
Unk_DllField_Drawn_f_DllField_000DF978* f_DllField_00067AA4(void* a0, u32 a1, u32 a2, u32 a3, Unk_DllField_Person_f_DllField_000DF978* a4, u32 a5, u32 a6);
void f_DllField_00066F80(void* a0, Unk_DllField_TalkWork_f_DllField_000DF978* a1);
void f_DllField_000677FC(void* a0, Unk_DllField_TalkWork_f_DllField_000DF978* a1);
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
}
//! DllField:0x000DF978 f_DllField_000DF978
extern "C" void f_DllField_000DF978(void* a0, Unk_DllField_TalkWork_f_DllField_000DF978* work) {
    Unk_DllField_StepPart_f_DllField_000DF978* step = &work->unk_1C;
    switch (step->unk_0) {
    case 0: {
        void* people = work->unk_4->unk_8B4;
        u32 kind = f_DllField_00000DE0(people, f_DllField_00000D90(work->unk_4));
        u32 flag = f_DllField_00000E80(work->unk_4, 0x8000000);
        step->unk_4 = f_DllField_00067AA4(work->unk_0, f_DllField_00000D90(work->unk_4), kind, 2, work->unk_4, flag, 0);
        if (step->unk_4 == 0) {
            break;
        }
        Unk_DllField_Meshes_f_DllField_000DF978* meshes = step->unk_4->unk_1FC;
        const char* name = "sw_parts01";
        s32 count = meshes->Count();
        s32 at = meshes->Find(name);
        if (at >= 0 && at < count) {
            meshes->Show(at, false);
        } else {
            f_DllField_00000330(0, 0, 0);
        }
        ++step->unk_0;
    }
    case 1:
        f_DllField_000677FC(step->unk_4, work);
        f_DllField_00066F80(step->unk_4, work);
        break;
    }
}
