//! 0x004E63F8 sub_main_004E63F8
#include "types.h"
#include "main/Unk_main_Request004E63F8.h"
#include "Unk_Result.h"
#include "main/sub_main_001F4AD8.h"

extern "C" s32 sub_main_004E63F8(Unk_main_Request004E63F8 *self, u32 *a1, u64 *a2, s32 *a3) {
    s32 ok = self->v10();
    if (ok != 0) {
        Unk_Result r = sub_main_001F4AD8(a1, a2, a3, 0xF0000001);
        if (!r.IsFailure()) {
            return 1;
        }
        Unk_PanicIfFailed(r, UNK_CURRENT_PC());
        return 0;
    }
    return ok;
}
