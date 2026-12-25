//@flags: fpreg
//! DllField:0x000B26DC sub_DllField_000B26DC
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010AB3C.h"
#include "DllField/Unk_sub_DllField_0006B910_Arg0.h"
#include "DllField/sub_DllField_00071260.h"
#include "DllField/sub_DllField_000B587C.h"

extern "C" void sub_DllField_000B26DC(Unk_sub_DllField_0006B910_Arg0 *value) {
    if (value->m_20 != 0) {
        sub_DllField_00071260(value->m_20);
    }
    Unk_DllField_vtable_0010AB3C *proc = new (value->m_4) Unk_DllField_vtable_0010AB3C();
    value->m_430proc = sub_DllField_000B587C(proc, value->m_10, value->m_8, value->m_14, value->m_1cword, value->m_28word, &value->m_478, value->m_cword, value->m_24word, value->m_30);
}
