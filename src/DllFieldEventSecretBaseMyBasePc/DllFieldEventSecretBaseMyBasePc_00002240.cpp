//! DllFieldEventSecretBaseMyBasePc:0x00002240 sub_DllFieldEventSecretBaseMyBasePc_00002240
#include "types.h"
#include <new>
#include "HeapNew.h"
#include "DllFieldEventSecretBaseMyBasePc/Unk_DllFieldEventSecretBaseMyBasePc_vtable_000074B0.h"
#include "DllFieldEventSecretBaseMyBasePc/Unk_DllFieldEventSecretBaseMyBasePc_vtable_00007440.h"
#include "DllFieldEventSecretBaseMyBasePc/Unk_DllFieldEventSecretBaseMyBasePc_vtable_000074FC.h"

extern "C" void sub_DllFieldEventSecretBaseMyBasePc_00002240(Unk_DllFieldEventSecretBaseMyBasePc_vtable_000074FC *object) {
    void *mem = sub_DllFieldEventSecretBaseMyBasePc_00000248(0xc, object->m_78);
    if (mem != 0) {
        new (mem) Unk_DllFieldEventSecretBaseMyBasePc_vtable_00007440(object);
    }
}
