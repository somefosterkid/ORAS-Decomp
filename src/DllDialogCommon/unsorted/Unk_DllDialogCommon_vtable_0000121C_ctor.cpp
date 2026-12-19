//@flags: fpreg
#include "DllDialogCommon/DialogCommon.h"

// g6t964: the dialog task keeps the shared block, makes its own heap (id 0x178, 0x800 bytes) under heap 0x16 and its main system on it
//! DllDialogCommon:0x00000714 _ZN35Unk_DllDialogCommon_vtable_0000121CC2EP12DialogShared
Unk_DllDialogCommon_vtable_0000121C::Unk_DllDialogCommon_vtable_0000121C(DialogShared* shared) : m_shared(shared) {
    Unk_main_Heap* heap = sub_001120AC(sub_0012BCA4(0x16), 0x178, 0x800, 0, 0);
    m_block = heap;
    m_window = new (heap) Unk_DllDialogCommon_vtable_00001208(shared);
}
