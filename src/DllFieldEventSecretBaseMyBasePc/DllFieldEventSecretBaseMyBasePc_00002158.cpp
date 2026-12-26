//! DllFieldEventSecretBaseMyBasePc:0x00002158 sub_DllFieldEventSecretBaseMyBasePc_00002158
#include "types.h"
#include "HeapNew.h"
#include "DllFieldEventSecretBaseMyBasePc/Unk_DllFieldEventSecretBaseMyBasePc_vtable_000074FC.h"
#include "DllFieldEventSecretBaseMyBasePc/Unk_DllFieldEventSecretBaseMyBasePc_vtable_000073D0.h"

extern "C" void sub_DllFieldEventSecretBaseMyBasePc_00002158(Unk_DllFieldEventSecretBaseMyBasePc_vtable_000074FC *owner) {
    new ((Unk_main_Heap *)owner->m_78) Unk_DllFieldEventSecretBaseMyBasePc_vtable_000073D0(owner);
}
