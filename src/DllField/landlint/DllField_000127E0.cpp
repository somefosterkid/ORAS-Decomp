//! DllField:0x000127E0 sub_DllField_000127E0
#include "types.h"
#include "DllField/Unk_DllField_vtable_00106EC4.h"
#include "DllField/Unk_DllField_000127E0_Obj.h"

// calls slot 0 of the object at +0x7C when the argument is 0x14
extern "C" u32 sub_DllField_000127E0(Unk_DllField_vtable_00106EC4* arg0, s32 arg1) {
    Unk_DllField_000127E0_Obj* obj = *(Unk_DllField_000127E0_Obj**)(arg0->unk_78 + 4);
    if (obj != 0 && arg1 == 0x14) {
        obj->vf0();
    }
    return 1;
}
