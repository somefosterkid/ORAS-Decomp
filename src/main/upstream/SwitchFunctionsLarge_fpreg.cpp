//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/SwitchFunctionsLarge.cpp
#include "types.h"
#include "main/upstream/SwitchFunctionsLarge.h"

// Functions with a jump table, and functions that begin right after one. All names are guesses.

extern "C" {
void sub_0014EA9C(u32, u32, u32);
}

extern "C" {
u32 sub_00358B2C(Unk_35C118*);
u32 sub_00359194(Unk_35C118*);
u32 sub_0035A4E8(Unk_35C118*);
u32 sub_0035A6F8(Unk_35C118*);
u32 sub_0035AAF4(Unk_35C118*);
u32 sub_0035A444(Unk_35C118*, u32);
bool sub_0012FAD8(void*, u32);
bool sub_0016B670(void*, u32);
bool sub_004C8FC4(void*, u32);
Unk_35C118_Place sub_004C64BC(Unk_35C118*, u32);
}

static inline f32 GetPosition(Unk_35C118* object) {
    if (object->unk_70 == 4) {
        return object->unk_80->unk_C4;
    }
    if (object->unk_70 == 0) {
        return object->unk_1C;
    }
    Unk_35C118_Place place = sub_004C64BC(object, object->unk_8[object->unk_94].unk_0[0]);
    return object->unk_18 - (object->unk_20 - place.y) / object->unk_28 + object->unk_1C;
}

static inline u32 Check(Unk_35C118* object) {
    u32 id = object->unk_8[sub_0035A444(object, object->unk_18)].unk_18;
    bool ready = sub_004C8FC4(object->unk_4, id);
    u32 mode = 0;
    if (ready && sub_0016B670(object->unk_4, id) && !sub_0012FAD8(object->unk_4, id)) {
        return 10;
    }
    object->unk_70 = mode;
    return 7;
}

//! 0x0035C118 sub_0035C118
extern "C" u32 sub_0035C118(Unk_35C118* object) {
    u32 result = 0;
    switch (object->unk_70) {
    case 0:
        result = sub_00359194(object);
        object->unk_68 = object->unk_1C;
        break;
    case 1:
        result = sub_0035A4E8(object);
        object->unk_68 = object->unk_1C;
        break;
    case 2:
        result = sub_00358B2C(object);
        object->unk_68 = object->unk_1C;
        break;
    case 3:
        result = sub_0035AAF4(object);
        object->unk_68 = GetPosition(object);
        break;
    case 4:
        result = sub_0035A6F8(object);
        object->unk_68 = object->unk_80 != 0 ? object->unk_80->unk_C4 : object->unk_1C;
        break;
    case 5:
        result = Check(object);
        object->unk_68 = object->unk_1C;
        break;
    }
    object->unk_CC = result;
    return result;
}
