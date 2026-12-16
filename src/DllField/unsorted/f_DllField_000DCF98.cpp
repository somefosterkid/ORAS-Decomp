#include "types.h"
#include "DllField/Unk_DrawWork_000DCF98.h"

// field::mmodel::DrawCodeNormal virtual slot 3 (init draw work, codeId=2)

//! DllField:0x000DCF98 f_DllField_000DCF98
void* f_DllField_000DCF98(void* self, Unk_DrawWork_000DCF98* work) {
    work->codeId_08 = 2;
    work->flag_09 = 0;
    work->field_1C = 0;
    work->field_20 = 0;
    return self;
}
