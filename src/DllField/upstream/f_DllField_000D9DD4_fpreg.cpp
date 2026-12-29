//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_000D9DD4.cpp
// file: src/main/unsorted/f_DllField_000D9DD4__DllField_0x000D9DD4.cpp
#include "types.h"
#include "Vec3.h"
#include "DllField/upstream/f_DllField_000D9DD4.h"

// Effects that field models carry (puddles, bubbles, leaves, hidden shapes) and some cameras.
// Every name is a guess: only the offsets, the values and the calls are the game's.

struct Unk_Heap;

extern "C" {
}

//! DllField:0x000D9DD4 f_DllField_000D9DD4
extern "C" {
void* f_DllField_00001118(Unk_DllField_MapPart* map);
s32 f_DllField_0008B6DC(void* rail);
void f_DllField_0008B67C(void* rail, Unk_DllField_RailPlace_f_DllField_000D9DD4* out);
s32 f_DllField_00001150(void* a0, const Unk_DllField_RailPlace_f_DllField_000D9DD4* place);
void f_DllField_0006872C(void* a0, Unk_DllField_MapPart* map, Unk_DllField_FloorWork* work, u32 a3, Unk_DllField_MapPart* from, void* part,
                         void* rail, f32 height);
}

static inline void Stand(Unk_DllField_MapPart* map, Unk_DllField_FloorWork* work, void* rail) {
    Unk_DllField_Collision* walls = map->unk_AC;
    void* rails = walls->unk_7C;
    Unk_DllField_RailPlace_f_DllField_000D9DD4 place;
    work->unk_14 = 0;
    f_DllField_0008B67C(rail, &place);
    s32 found = f_DllField_00001150(rails, &place);
    if (found != -1) {
        work->unk_C = found;
        work->unk_180 |= 1;
    }
}

extern "C" void f_DllField_000D9DD4(void* a0, Unk_DllField_MapPart* map, Unk_DllField_FloorWork* work, void* rail, u32 a4, f32 height) {
    void* part = f_DllField_00001118(map);
    if (f_DllField_0008B6DC(rail) != 0) {
        Stand(map, work, rail);
    } else {
        f_DllField_0006872C(a0, map, work, a4, map, part, rail, height);
    }
}
