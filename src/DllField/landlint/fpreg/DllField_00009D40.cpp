//@flags: fpreg
//! DllField:0x00009D40 sub_DllField_00009D40
#include "types.h"
#include "DllField/Unk_DllField_vtable_00106CE0.h"
#include "DllField/sub_DllField_00009D40.h"
#include "proto/sub_DllField_00000228.h"
#include "DllField/sub_DllField_00000650.h"
static __forceinline u8 Alpha(const Unk_DllField_Obj80 *p) { return p->m_18 * 0xFF / 100; }

extern "C" void sub_DllField_00009D40(Unk_DllField_Obj80 *arg0) {
    Unk_main_LytHolder *temp_r5 = static_cast<Unk_main_LytHolder *>(sub_DllField_00000228(arg0->m_08));
    if (arg0->m_20 != 0) {
        sub_DllField_00000650(temp_r5, arg0->m_10, 0x3B1, Alpha(arg0));
        sub_DllField_00000650(temp_r5, arg0->m_10, 0x3B4, Alpha(arg0));
        sub_DllField_00000650(temp_r5, arg0->m_10, 0x3B6, Alpha(arg0));
        sub_DllField_00000650(temp_r5, arg0->m_10, 0x409, Alpha(arg0));
        sub_DllField_00000650(temp_r5, arg0->m_10, 0x3BA, Alpha(arg0));
        sub_DllField_00000650(temp_r5, arg0->m_10, 0x3B8, Alpha(arg0));
        sub_DllField_00000650(temp_r5, arg0->m_10, 0x3BC, Alpha(arg0));
        sub_DllField_00000650(temp_r5, arg0->m_10, 0x3BE, Alpha(arg0));
        sub_DllField_00000650(temp_r5, arg0->m_10, 0x3C0, Alpha(arg0));
    } else {
        sub_DllField_00000650(temp_r5, arg0->m_10, 0x3A0, Alpha(arg0));
        sub_DllField_00000650(temp_r5, arg0->m_10, 0x3A3, Alpha(arg0));
        sub_DllField_00000650(temp_r5, arg0->m_10, 0x3A5, Alpha(arg0));
        sub_DllField_00000650(temp_r5, arg0->m_10, 0x40B, Alpha(arg0));
        sub_DllField_00000650(temp_r5, arg0->m_10, 0x3A9, Alpha(arg0));
        sub_DllField_00000650(temp_r5, arg0->m_10, 0x3A7, Alpha(arg0));
        sub_DllField_00000650(temp_r5, arg0->m_10, 0x3AB, Alpha(arg0));
        sub_DllField_00000650(temp_r5, arg0->m_10, 0x3AD, Alpha(arg0));
        sub_DllField_00000650(temp_r5, arg0->m_10, 0x3AF, Alpha(arg0));
    }
}
