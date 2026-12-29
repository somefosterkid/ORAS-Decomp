//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_0009EAF4.cpp
// file: src/main/unsorted/f_DllField_0009EAF4__DllField_0x0009EAF4.cpp
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "types.h"
#include "DllField/upstream/f_DllField_0009EAF4_classes.h"

//! DllField:0x0009EAF4 f_DllField_0009EAF4
extern "C" {
u32 f_DllField_00004CA0(Unk_PlaceList*);
s32 f_DllField_00004CB0(Unk_PlaceList*);
u32 f_DllField_00004CC0(Unk_PlaceList*);
s32 f_DllField_00004CC8(Unk_PlaceList*);
void f_DllField_00000420(u32, u32, u32);
void f_DllField_00001C08(void*, void*, u32);
}
static t_DllField_00004CA8* Create(Unk_PlaceParam* param) {
    return new (param->unk_4) t_DllField_00004CA8();
}

extern "C" void f_DllField_0009EAF4(Unk_PlaceParts* parts, Unk_PlaceList* list, Unk_PlaceParam* param) {
    u32 count = f_DllField_00004CA0(list);
    for (u32 i = 0; i < count; i++) {
        if (parts->unk_84 >= 4) {
            f_DllField_00000420(0, 0, 0);
        }
        parts->unk_38[parts->unk_84] = Create(param);
        parts->unk_38[parts->unk_84]->Vf11(param, param, list, i, 0);
        f_DllField_00001C08(parts->unk_34, parts->unk_38[parts->unk_84], 0);
        parts->unk_84++;
    }
    for (s32 i = 0; i < f_DllField_00004CB0(list); i++) {
        if (parts->unk_88 >= 2) {
            f_DllField_00000420(0, 0, 0);
        }
        parts->unk_48[parts->unk_88] = new (param->unk_4) t_DllField_00004CB8();
        parts->unk_48[parts->unk_88]->Vf14(param, param, list, i);
        f_DllField_00001C08(parts->unk_34, parts->unk_48[parts->unk_88], 0);
        parts->unk_50[parts->unk_88] = list;
        parts->unk_88++;
    }
    parts->unk_58 = f_DllField_00004CC0(list) != 0 ? list : 0;
    for (s32 i = 0; i < f_DllField_00004CC8(list); i++) {
        if (parts->unk_8C >= 8) {
            f_DllField_00000420(0, 0, 0);
        }
        parts->unk_60[parts->unk_8C] = new (param->unk_4) t_DllField_00004CD0();
        parts->unk_60[parts->unk_8C]->Vf3(param, param, list, i);
        parts->unk_8C++;
    }
}

