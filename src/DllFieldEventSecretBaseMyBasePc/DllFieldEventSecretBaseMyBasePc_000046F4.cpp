//! DllFieldEventSecretBaseMyBasePc:0x000046F4 sub_DllFieldEventSecretBaseMyBasePc_000046F4
#include "types.h"
#include <new>
#include "HeapNew.h"
#include "DllFieldEventSecretBaseMyBasePc/Unk_DllFieldEventSecretBaseMyBasePc_vtable_000074B0.h"
#include "DllFieldEventSecretBaseMyBasePc/Unk_DllFieldEventSecretBaseMyBasePc_vtable_00007494.h"
#include "DllFieldEventSecretBaseMyBasePc/Unk_DllFieldEventSecretBaseMyBasePc_vtable_000074FC.h"

extern "C" void sub_DllFieldEventSecretBaseMyBasePc_000046F4(Unk_DllFieldEventSecretBaseMyBasePc_vtable_000074FC *object) {
    void *mem = sub_DllFieldEventSecretBaseMyBasePc_00000248(0x14, object->m_78);
    if (mem != 0) {
        new (mem) Unk_DllFieldEventSecretBaseMyBasePc_vtable_00007494(object);
    }
}
