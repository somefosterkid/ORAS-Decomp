//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldLevelParts.cpp
#include "types.h"
#include "DllField/upstream/FieldLevelParts.h"
//! DllField:0x00085E48 f_DllField_00085E48
extern "C" void f_DllField_00085E48(Unk_At85E48* a0) {
    Unk_DllField_Level170* level = a0->unk_0->unk_170;
    for (u32 i = 0; i < a0->unk_30; i++) {
        if (f_DllField_00001DE0(a0->unk_44[i]) == 4) {
            u32 id = f_DllField_00001110(a0->unk_44[i]);
            for (u32 k = 0; k < level->unk_90; k++) {
                if (level->unk_8C[k].unk_0 && level->unk_8C[k].unk_14 == id) {
                    f_DllField_00091B1C(&level->unk_8C[k]);
                }
            }
        }
        delete a0->unk_44[i];
    }
    f_DllField_00000530(a0->unk_44);
    a0->unk_44 = 0;
}
