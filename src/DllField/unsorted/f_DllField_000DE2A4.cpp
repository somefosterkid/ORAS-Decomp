#include "types.h"
#include "DllField/Unk_DrawWork_000DE2A4.h"

// field::mmodel::DrawCodeWaitLoop virtual slot 3 (init draw work, codeId=6)

//! DllField:0x000DE2A4 f_DllField_000DE2A4
void* f_DllField_000DE2A4(void* self, Unk_DrawWork_000DE2A4* work) {
    work->codeId_08 = 6;
    work->flag_09 = 0;
    work->field_1C = 0;
    work->field_20 = 0;
    return self;
}
