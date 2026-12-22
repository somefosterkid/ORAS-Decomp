//@flags: fpreg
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

//! DllField:0x0005B000 f_DllField_0005B000
extern "C" u32 f_DllField_0005B000(void*, const Unk_DllField_Args* args) {
    u16 id = args->unk_4;
    u16 kind = args->unk_8;
    if (f_DllField_000022B8(f_DllField_0008C078(f_DllField_00001048()->unk_C->unk_48), id) != 0) {
        void* target = f_DllField_00000BD0();
        u32 value = 0;
        switch (kind) {
        case 0:
            break;
        case 1:
            value = 2;
            break;
        case 2:
            value = 3;
            break;
        case 3:
            value = 4;
            break;
        case 4:
            value = 5;
            break;
        default:
            f_DllField_00000330(0, 0, 0);
            break;
        }
        if (target != 0) {
            f_DllField_0008EBE0(target, value, 0);
        } else {
            f_DllField_00000330(0, 0, 0);
        }
    }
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

//! DllField:0x0007404C f_DllField_0007404C
extern "C" void f_DllField_0007404C(Unk_DllField_PaneWork* object, u32 kind) {
    if (object->unk_15 == 0) {
        object->unk_28 = kind;
        return;
    }
    for (s32 i = 2; i <= 6; ++i) {
        Unk_DllField_PaneSet* panes = object->unk_C;
        if (f_DllField_000016F0(panes->unk_A0, i)) {
            f_DllField_00003990(panes->unk_A0, i);
        }
    }
    switch (kind) {
    case 0:
    case 1:
    case 2:
    case 3:
        f_DllField_00074630(object->unk_C, 1, kind + 2, 1);
        f_DllField_00074630(object->unk_C, 1, 6, 1);
        f_DllField_0007412C(object->unk_C, 1, 0x27, 1);
        break;
    case 5:
        f_DllField_00000330(0, 0, 0);
    case 4:
        f_DllField_0007412C(object->unk_C, 1, 0x27, 0);
        break;
    }
}
