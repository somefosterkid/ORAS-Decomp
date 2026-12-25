//@flags: O2
//! 0x00411BDC sub_main_00411BDC
#include "types.h"
#include "Unk_main_vtable_005DF868.h"
#include "Unk_main_00409594.h"
#include "main/sub_main_00412E54.h"

static inline void Load(Unk_main_vtable_005DF66C *self, s32 quiet, const u16 *path, s32 size, s64 offset) {
    sub_main_00409594(self, quiet, path, offset, size);
}
extern "C" s8 sub_main_00411BDC(Unk_main_vtable_005DF868 *file) {
    u16 path[0x2c];
    sub_main_00412E54(path, 0x2c, file->m_34, file->m_38, file->m_3c);
    Load(file, file->m_34, path, 0, 0);
    return file->m_28;
}
