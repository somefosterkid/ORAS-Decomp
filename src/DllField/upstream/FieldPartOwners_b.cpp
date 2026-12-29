// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldPartOwners.cpp
#include "types.h"
#include "DllField/upstream/FieldPartOwners.h"
#include "DllField/upstream/FieldPartOwners_b.h"
//! DllField:0x00080314 f_DllField_00080314
extern "C" void* f_DllField_00080314(Unk_At80314* a0, u32 a1, u32* a2, u32 a3) {
    if (a1 >= 0x29) {
        f_DllField_00000330(0, 0, 0);
        return 0;
    }
    for (u32 i = *a2; i < a0->unk_DC; i++) {
        if (IsUsed(&a0->unk_D8[i]) && (a3 == 0 || a0->unk_D8[i].unk_4 != 2) && a0->unk_D8[i].unk_C == a0->unk_34[a1]) {
            *a2 = i + 1;
            return a0->unk_D8[i].unk_1C;
        }
    }
    return 0;
}

//! DllField:0x000821D8 f_DllField_000821D8
extern "C" bool f_DllField_000821D8(Unk_At821D8* a0) {
    Unk_DllField_Model8A8* model = a0->unk_0;
    Unk_DllField_View10C* view = static_cast<Unk_DllField_Pick18*>(model->unk_8B4)->unk_18;
    Unk_DllField_Pose38 to;
    f_DllField_0008F6EC(&to, view->unk_7C, view);
    Unk_DllField_Pose38 from;
    f_DllField_00090314(&from, view->unk_7C, view);
    if (f_DllField_00000CA8(model, a0->unk_A, &to, 1) && !f_DllField_00081D90(&to)) {
        f32 height = f_DllField_000013F8(model);
        f_DllField_00001A90(&to, &from, f_DllField_000013F8(model));
        if (f_DllField_00001A98(model, &from, &from)) {
            f32 way = from.unk_10 - height;
            f_DllField_000013E8(a0->unk_0);
            way = way >= 0.0f ? way : -way;
            if (way - 9.0f > 1.0f) {
                return true;
            }
        }
    }
    return false;
}

//! DllField:0x0008BDB8 f_DllField_0008BDB8
extern "C" bool f_DllField_0008BDB8(Unk_DllField_Loader* a0, Unk_DllField_From14* a1) {
    switch (a0->unk_2C) {
    case 0: {
        a0->unk_28 = a1->unk_14;
        a0->unk_20 = a0->unk_28->unk_4C;
        void* second = f_DllField_00000278(0x17);
        void* first = f_DllField_00000278(0x16);
        f_DllField_00004678(a0->unk_20, first, second, a0->unk_28);
        a0->unk_2C++;
        break;
    }
    case 1:
        if (!f_DllField_00004680(a0->unk_20)) {
            break;
        }
        a0->unk_2C++;
    case 2: {
        void* memory = f_DllField_000001F8(0x1FC, a0->unk_20->unk_C);
        Unk_DllField_Made* made = memory != 0 ? f_DllField_0009E060(memory, a0->unk_28, a0->unk_20) : 0;
        a0->unk_24 = made;
        made->unk_DC = 1;
        made->unk_DE = 0;
        made->unk_1DC = 0;
        a0->unk_28->unk_48 = a0->unk_24;
        return true;
    }
    }
    return false;
}
