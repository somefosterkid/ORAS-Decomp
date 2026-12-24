//! 0x004C7580 sub_main_004C7580
#include "types.h"
#include "Unk_Result.h"
#include "main/Unk_main_FileReader_0036C190.h"

static __forceinline s64 GetSizeChecked(Unk_main_FileReader_0036C190 *self) {
    if (self->IsOpen() == 0) {
        return 0;
    }
    s64 size = 0;
    Unk_Result result = { sub_main_0013E878(&self->m_10, &size) };
    if (!result.IsFailure()) {
        return (s32)size;
    }
    Unk_PanicIfFailed(result, UNK_CURRENT_PC());
    return 0;
}

extern "C" s32 sub_main_004C7580(Unk_main_FileReader_0036C190 *self) {
    return GetSizeChecked(self);
}
