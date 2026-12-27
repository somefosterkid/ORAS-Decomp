//@flags: fpreg
//! DllField:0x000B2E80 sub_DllField_000B2E80
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010AEB8.h"
#include "DllField/Unk_sub_DllField_0006B910_Arg0.h"
#include "DllField/sub_DllField_00071260.h"

extern "C" Unk_DllField_vtable_0010AA50 *sub_DllField_000C0544(Unk_DllField_vtable_0010AEB8 *, Unk_000C3168_Src *, u32, u32, u32, u32, u32, u32, u8 *);

extern "C" void sub_DllField_000B2E80(Unk_sub_DllField_0006B910_Arg0 *value) {
    if (value->m_20 != 0) {
        sub_DllField_00071260(value->m_20);
    }
    Unk_DllField_vtable_0010AEB8 *proc = new (value->m_4) Unk_DllField_vtable_0010AEB8();
    value->m_430proc = sub_DllField_000C0544(proc, value->m_10, value->m_8, value->m_14, value->m_1cword, value->m_28word, value->m_cword, value->m_24word, value->m_30);
}
