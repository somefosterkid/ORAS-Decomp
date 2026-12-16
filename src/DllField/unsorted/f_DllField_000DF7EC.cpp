#include "types.h"
#include "DllField/Unk_DrawWork_000DF7EC.h"

// field::mmodel::DrawCodePokeRide00 virtual slot 3 (init draw work, codeId=4)

//! DllField:0x000DF7EC f_DllField_000DF7EC
void* f_DllField_000DF7EC(void* self, Unk_DrawWork_000DF7EC* work) {
    work->codeId_08 = 4;
    work->flag_09 = 0;
    work->field_1C.m_step = 0;
    work->field_1C.m_obj = 0;
    return self;
}
