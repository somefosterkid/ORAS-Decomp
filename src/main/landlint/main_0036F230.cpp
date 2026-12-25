//! 0x0036F230 sub_main_0036F230
#include "types.h"
#include "Unk_main_vtable_005DD4E0.h"
#include "Unk_Result.h"
#include "main/Unk_main_FileLoad_00409594.h"

extern "C" void sub_main_0036F230(Unk_main_vtable_005DD708 *self, s32 value, s32 position) {
    s32 base = value;
    switch (base) {
    case 2:
        break;
    case 0:
    case 1:
        break;
    default:
        base = 0;
        break;
    }
    Unk_Result result;
    result.m_value = sub_main_00132CC8(&self->m_stream.m_8, position, base);
    if (result.IsFailure()) {
        Unk_PanicIfFailed(result, UNK_CURRENT_PC());
    }
}
