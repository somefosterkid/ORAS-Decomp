//@flags: O2
//! DllFieldEventSecretBaseMyBasePc:0x000046B0 sub_DllFieldEventSecretBaseMyBasePc_000046B0
#include "types.h"
#include "HeapNew.h"
#include "DllFieldEventSecretBaseMyBasePc/Unk_DllFieldEventSecretBaseMyBasePc_vtable_00007478.h"
#include "DllFieldEventSecretBaseMyBasePc/Unk_DllFieldEventSecretBaseMyBasePc_vtable_000074FC.h"
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_000046B0(Unk_DllFieldEventSecretBaseMyBasePc_vtable_000074FC *object) {
    new (static_cast<Unk_main_Heap *>(object->m_78)) Unk_DllFieldEventSecretBaseMyBasePc_vtable_00007478(object);
}
