//! DllField:0x0007E840 sub_DllField_0007E840
#include "types.h"
#include "HeapNew.h"
#include "DllField/sub_DllField_00000C18.h"
#include "DllField/sub_DllField_00000C28.h"
#include "proto/sub_DllField_00002940.h"

extern "C" void *sub_DllField_00001048(void);
extern "C" void *sub_DllField_000001F8(u32 size, Unk_main_Heap *heap);
extern "C" void *sub_DllField_00002F78(void *obj, Unk_main_Heap *heap);

extern "C" void *sub_DllField_0007E840(void *arg0)
{
    void *sys = sub_DllField_00001048();
    void *var_r4 = sub_DllField_000001F8(0x60, sub_DllField_00000C18(arg0));
    if (var_r4 != 0) {
        var_r4 = sub_DllField_00002F78(var_r4, sub_DllField_00000C18(arg0));
    }
    sub_DllField_00000C28(arg0, var_r4);
    sub_DllField_00002940(sys);
    return var_r4;
}
