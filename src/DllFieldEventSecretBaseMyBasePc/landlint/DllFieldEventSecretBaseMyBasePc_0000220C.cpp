//! DllFieldEventSecretBaseMyBasePc:0x0000220C sub_DllFieldEventSecretBaseMyBasePc_0000220C
#include "types.h"
#include "HeapNew.h"
#include "DllFieldEventSecretBaseMyBasePc/Unk_DllFieldEventSecretBaseMyBasePc_vtable_00007424.h"
#include "DllFieldEventSecretBaseMyBasePc/Unk_DllFieldEventSecretBaseMyBasePc_vtable_000074FC.h"

extern "C" Unk_DllFieldEventSecretBaseMyBasePc_vtable_00007424 *sub_DllFieldEventSecretBaseMyBasePc_0000220C(Unk_DllFieldEventSecretBaseMyBasePc_vtable_000074FC *self) {
    return new (static_cast<Unk_main_Heap *>(self->m_78)) Unk_DllFieldEventSecretBaseMyBasePc_vtable_00007424(self);
}
