//! DllFieldEventSecretBaseMyBasePc:0x0000218C sub_DllFieldEventSecretBaseMyBasePc_0000218C
#include "types.h"
#include <new>
#include "HeapNew.h"
#include "DllFieldEventSecretBaseMyBasePc/Unk_DllFieldEventSecretBaseMyBasePc_vtable_000074B0.h"
#include "DllFieldEventSecretBaseMyBasePc/Unk_DllFieldEventSecretBaseMyBasePc_vtable_000073EC.h"
#include "DllFieldEventSecretBaseMyBasePc/Unk_DllFieldEventSecretBaseMyBasePc_vtable_000074FC.h"

extern "C" void sub_DllFieldEventSecretBaseMyBasePc_0000218C(Unk_DllFieldEventSecretBaseMyBasePc_vtable_000074FC *object) {
    void *mem = sub_DllFieldEventSecretBaseMyBasePc_00000248(sizeof(Unk_DllFieldEventSecretBaseMyBasePc_vtable_000073EC), object->m_78);
    if (mem != 0) {
        new (mem) Unk_DllFieldEventSecretBaseMyBasePc_vtable_000073EC(object);
    }
}
