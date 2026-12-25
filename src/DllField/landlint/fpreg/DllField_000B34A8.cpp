//@flags: fpreg
//! DllField:0x000B34A8 sub_DllField_000B34A8
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010AFE8.h"
#include "DllField/Unk_sub_DllField_0006B910_Arg0.h"
#include "DllField/sub_DllField_00071260.h"

extern "C" Unk_DllField_vtable_0010AA50 *sub_DllField_000C4E98(Unk_DllField_vtable_0010AFE8 *, Unk_000C3168_Src *, u32, u32, u32, u32, u32, u8 *, u32, u32, u8 *);

extern "C" void sub_DllField_000B34A8(Unk_sub_DllField_0006B910_Arg0 *arg0) {
    if (arg0->m_20 != 0) {
        sub_DllField_00071260(arg0->m_20);
    }
    Unk_DllField_vtable_0010AFE8 *proc = new (arg0->m_4) Unk_DllField_vtable_0010AFE8();
    arg0->m_430proc = sub_DllField_000C4E98(proc, arg0->m_10, arg0->m_8, arg0->m_14, arg0->m_1cword, arg0->m_28word, arg0->m_2cword, &arg0->m_438, arg0->m_cword, arg0->m_24word, arg0->m_30);
}
