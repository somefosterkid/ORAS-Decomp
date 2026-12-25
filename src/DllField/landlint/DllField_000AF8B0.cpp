//! DllField:0x000AF8B0 sub_DllField_000AF8B0
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010A998.h"
#include "DllField/sub_DllField_00074158.h"
#include "proto/sub_DllField_0007412C.h"

extern s32 data_DllField_000FBEBC[];

extern "C" u32 sub_DllField_000AF8B0(Unk_DllField_vtable_0010A998 *self, s32 kind)
{
    s32 kind2 = kind;  // needed for the match
    if (kind2 != 0) {
        sub_DllField_00074158(self, 0, 0x27, data_DllField_000FBEBC[kind2]);
        sub_DllField_0007412C(self, 0, 0x27, 1);
        return 1;
    }
    sub_DllField_0007412C(self, 0, 0x27, 0);
    return 1;
}
