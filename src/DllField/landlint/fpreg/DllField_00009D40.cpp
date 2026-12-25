//@flags: fpreg
//! DllField:0x00009D40 sub_DllField_00009D40
#include "types.h"
#include "DllField/Unk_DllField_vtable_00106CE0.h"
#include "DllField/sub_DllField_00009D40.h"
#include "proto/sub_DllField_00000228.h"
#include "DllField/sub_DllField_00000650.h"
static __forceinline u8 Alpha(const Unk_DllField_Obj80 *p) { return p->m_18 * 0xFF / 100; }

extern "C" void sub_DllField_00009D40(Unk_DllField_Obj80 *obj80) {
    Unk_main_LytHolder *holder = static_cast<Unk_main_LytHolder *>(sub_DllField_00000228(obj80->m_08));
    if (obj80->m_20 != 0) {
        sub_DllField_00000650(holder, obj80->m_10, 0x3B1, Alpha(obj80));
        sub_DllField_00000650(holder, obj80->m_10, 0x3B4, Alpha(obj80));
        sub_DllField_00000650(holder, obj80->m_10, 0x3B6, Alpha(obj80));
        sub_DllField_00000650(holder, obj80->m_10, 0x409, Alpha(obj80));
        sub_DllField_00000650(holder, obj80->m_10, 0x3BA, Alpha(obj80));
        sub_DllField_00000650(holder, obj80->m_10, 0x3B8, Alpha(obj80));
        sub_DllField_00000650(holder, obj80->m_10, 0x3BC, Alpha(obj80));
        sub_DllField_00000650(holder, obj80->m_10, 0x3BE, Alpha(obj80));
        sub_DllField_00000650(holder, obj80->m_10, 0x3C0, Alpha(obj80));
    } else {
        sub_DllField_00000650(holder, obj80->m_10, 0x3A0, Alpha(obj80));
        sub_DllField_00000650(holder, obj80->m_10, 0x3A3, Alpha(obj80));
        sub_DllField_00000650(holder, obj80->m_10, 0x3A5, Alpha(obj80));
        sub_DllField_00000650(holder, obj80->m_10, 0x40B, Alpha(obj80));
        sub_DllField_00000650(holder, obj80->m_10, 0x3A9, Alpha(obj80));
        sub_DllField_00000650(holder, obj80->m_10, 0x3A7, Alpha(obj80));
        sub_DllField_00000650(holder, obj80->m_10, 0x3AB, Alpha(obj80));
        sub_DllField_00000650(holder, obj80->m_10, 0x3AD, Alpha(obj80));
        sub_DllField_00000650(holder, obj80->m_10, 0x3AF, Alpha(obj80));
    }
}
