#include "DllBag/Unk_sub_DllBag_00002B38_Arg0.h"
#include "proto/sub_DllBag_00002B48.h"

//! DllBag:0x00002B38 sub_DllBag_00002B38
extern "C" s32 sub_DllBag_00002B38(Unk_sub_DllBag_00002B38_Arg0 *a0) {
    Unk_sub_DllBag_00002B38_Inner *p = a0->m_58;
    p->m_C4 = 4;
    return sub_DllBag_00002B48(a0);
}
