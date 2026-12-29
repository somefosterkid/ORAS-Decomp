// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_0004BE20.cpp
#include "types.h"
#include "DllField/upstream/f_DllField_0004BE20.h"

// hands the objects of the map to a part of it. All names are guesses.

struct Unk_DllField_Map;

extern "C" {
Unk_DllField_Ctx_f_DllField_0004BE20* f_DllField_00001048();
Unk_DllField_Part_f_DllField_0004BE20* f_DllField_000E5D98(Unk_DllField_Map*);
Unk_DllField_Own* f_DllField_000E5DC8(Unk_DllField_Map*);
Unk_DllField_State* f_DllField_00000BD0(void*);
void f_DllField_0007F300(void*, void*);
u32 f_DllField_0007F2E8(Unk_DllField_Own*);
void* f_DllField_0001520C(Unk_DllField_Own*, u32);
u32 f_DllField_00001C38(void*);
void f_DllField_000022E0(void*, s32);
void f_DllField_00000330(u32, u32, u32);
}

static inline Unk_DllField_Place_f_DllField_0004BE20* GetPlace(void* model) {
    Unk_DllField_State* state = f_DllField_00000BD0(model);
    return state != 0 ? &state->place : 0;
}

//! DllField:0x0004BE20 f_DllField_0004BE20
extern "C" u32 f_DllField_0004BE20() {
    Unk_DllField_Hero_f_DllField_0004BE20* hero = f_DllField_00001048()->unk_C;
    Unk_DllField_Map* map = hero->unk_48;
    Unk_DllField_Part_f_DllField_0004BE20* part = f_DllField_000E5D98(map);
    Unk_DllField_Place_f_DllField_0004BE20* place = GetPlace(f_DllField_000E5DC8(map)->unk_C);
    if (place == 0) {
        f_DllField_00000330(0, 0, 0);
        return 0;
    }
    if (place->unk_4 != 2) {
        f_DllField_0007F300(part->unk_B7C, place->unk_8);
    }
    for (u32 i = 0; i < f_DllField_0007F2E8(f_DllField_000E5DC8(map)); ++i) {
        void* other = f_DllField_0001520C(f_DllField_000E5DC8(map), i);
        if (other != 0) {
            f_DllField_0007F300(part->unk_B7C, other);
        }
    }
    if (f_DllField_00001C38(hero->unk_1C->unk_28) == 3) {
        f_DllField_000022E0(map->unk_1A0, -1);
    }
    return 0;
}
