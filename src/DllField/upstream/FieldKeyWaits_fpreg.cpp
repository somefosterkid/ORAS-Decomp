//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldKeyWaits.cpp
#include "types.h"
#include "DllField/upstream/FieldKeyWaits.h"

// Waiting steps of a key page and its events.
// Every name is a guess: only the offsets, the values and the calls are the game's.

struct Unk_DllField_Event;
extern const u32 data_DllField_000F9FB0[][2];

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
u32 f_DllField_00000BF8(u32 a0);
bool f_DllField_00001260(void* a0, u32 a1);
bool f_DllField_000016F0(void* a0, u32 a1);
void f_DllField_00003990(void* a0, u32 a1);
bool f_DllField_0006C9AC(Unk_DllField_KeyPage_FieldKeyWaits* a0);
void f_DllField_000011B8(void* a0, u32 a1, u32 a2);
void f_DllField_00001318(void* a0, u32 a1, f32 a2);
void f_DllField_000011C0(void* a0, u32 a1, u32 a2);
}

static u32 Finish(Unk_DllField_Asker* asker, Unk_DllField_Event* event) {
    asker->vf3C(event);
    return asker->vf34(event);
}

//! DllField:0x000E3B68 f_DllField_000E3B68
extern "C" u32 f_DllField_000E3B68(Unk_DllField_Asker* asker, Unk_DllField_Event* event, u32 a2, u32 a3) {
    if (!event->unk_24) {
        switch (asker->vf40(event)) {
        default:
            f_DllField_00000330(0, 0, 0);
        case 0:
            return 1;
        case 1:
            return 0;
        case 2: {
            asker->vf0C(event, a2, a3, event->unk_1C, event->unk_20);
            if (!event->unk_24) {
                return 0;
            }
            break;
        }
        }
    }
    return Finish(asker, event);
}
