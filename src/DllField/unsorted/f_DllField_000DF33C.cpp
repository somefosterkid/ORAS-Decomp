#include "types.h"
#include "DllField/Unk_DrawWork_000DF33C.h"

// field::mmodel::DrawCodeMannequin virtual slot 3 (init draw work, codeId=3)

//! DllField:0x000DF33C f_DllField_000DF33C
void* f_DllField_000DF33C(void* self, Unk_DrawWork_000DF33C* work) {
    work->codeId_08 = 3;
    work->flag_09 = 0;
    work->field_1C = 0;
    work->field_20 = 0;
    return self;
}
