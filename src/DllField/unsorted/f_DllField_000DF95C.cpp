#include "types.h"
#include "DllField/Unk_DrawWork_000DF95C.h"

// field::mmodel::DrawCodeVanishMesh virtual slot 3 (init draw work, codeId=5)

//! DllField:0x000DF95C f_DllField_000DF95C
void* f_DllField_000DF95C(void* self, Unk_DrawWork_000DF95C* work) {
    work->codeId_08 = 5;
    work->flag_09 = 0;
    work->field_1C = 0;
    work->field_20 = 0;
    return self;
}
