//@flags: fpreg
//! 0x001EEEE0 _ZN21Unk_sub_001EEEE0_Arg07ReleaseEv
//! 0x001EF26C Unk_sub_001EEEE0_Arg0::~Unk_sub_001EEEE0_Arg0@D1
#include "main/Unk_sub_001EEEE0_Arg0.h"
#include "proto/sub_0011F074.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030AA8.h"

void sub_0010A350(void* p, s32 id);

inline void Unk_sub_001EEEE0_Arg0::DoRelease() {
    switch (m_10) {
    case 0:
        return;
    case 1:
        sub_0011F074(0, 0, 0);
        // fallthrough
    case 2:
        if (m_18 != 0) {
            sub_0010A350(m_00, m_1c);
            m_1c = -1;
            m_18 = 0;
        }
        for (u32 i = 0; i < m_0c; i++) {
            sub_00139DA4(m_14[i].m_00);
            delete m_14[i].m_0c;
        }
        if (m_14 != 0) {
            delete[] m_14;
            m_14 = 0;
        }
        break;
    default:
        break;
    }
    m_10 = 0;
}

void Unk_sub_001EEEE0_Arg0::Release() { DoRelease(); }

Unk_sub_001EEEE0_Arg0::~Unk_sub_001EEEE0_Arg0() { DoRelease(); }
