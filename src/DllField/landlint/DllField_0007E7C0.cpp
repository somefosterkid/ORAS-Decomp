//! DllField:0x0007E7C0 sub_DllField_0007E7C0
#include "types.h"
#include "HeapNew.h"
#include "DllField/Unk_DllField_vtable_00107754.h"

extern "C" void *sub_DllField_00000C18(void *);
extern "C" s32 sub_DllField_00000C28(void *, void *);

extern "C" Unk_DllField_vtable_00107754 *sub_DllField_0007E7C0(void *events) {
    Unk_DllField_vtable_00107754 *demo =
        new ((Unk_main_Heap *) sub_DllField_00000C18(events)) Unk_DllField_vtable_00107754(sub_DllField_00000C18(events));
    sub_DllField_00000C28(events, demo);
    return demo;
}
