#include "types.h"
#include "DllField/Unk_DrawWork_000DB4D4.h"

// field::mmodel::DrawCodeHero virtual slot 3 (init draw work, codeId=1)

//! DllField:0x000DB4D4 f_DllField_000DB4D4
void* f_DllField_000DB4D4(void* self, Unk_DrawWork_000DB4D4* work) {
    work->codeId_08 = 1;
    work->flag_09 = 0;
    work->field_1C = 0;
    work->field_20 = 0;
    return self;
}
