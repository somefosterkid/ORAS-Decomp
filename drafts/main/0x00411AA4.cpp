//@flags: fpreg
//! 0x00411AA4 sub_main_00411AA4
#include "types.h"
#include "Unk_PoolAlloc.h"
#include "Unk_main_vtable_005DF868.h"

extern "C" Unk_Releasable **sub_main_0040B000(void);
extern "C" s32 sub_main_004E69E4(const s8 *path);
extern "C" u8 sub_main_00411BDC(Unk_main_vtable_005DF868 *file);
extern "C" u64 sub_main_004E5240(Unk_main_vtable_005DF868 *file);
extern "C" s32 sub_main_004118C4(u8 *self, const void *data, u32 size, u64 t);
extern "C" s32 sub_main_004116E4(u8 *self, const void *data, u32 size, u64 t);

static __forceinline s32 Load(s32 type, u8 *self, const void *data, u32 size, u64 t) {
    *self = 0;
    switch (type) {
    case 1:
        return sub_main_004118C4(self, data, size, t);
    case 2:
        return sub_main_004116E4(self, data, size, t);
    default:
        return 0;
    }
}

extern "C" s32 sub_main_00411AA4(u8 *self, u8 archive, const s8 *path, u8 flag)
{
    *self = 0;
    if (sub_main_004E69E4(path) == 3) {
        return 0;
    }
    Unk_main_vtable_005DF868 file(sub_main_0040B000(), archive, path, flag);
    if (sub_main_00411BDC(&file) == 0) {
        s32 type = sub_main_004E69E4(path);
        return Load(type, self, file.GetData(), file.GetSize(), sub_main_004E5240(&file));
    }
    return 0;
}
