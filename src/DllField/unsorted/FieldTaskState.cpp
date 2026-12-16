//@flags: fpreg
#include "DllField/FieldTaskState.h"

//! DllField:0x0007E504 FieldTaskState::Init
void FieldTaskState::Init(u8 id, u32 flags) {
    sub_003016E0(this, sizeof(FieldTaskState));
    m_24 = -1;
    m_0 = id;
    if (flags & 4)
        m_38 = 1;
    else
        m_38 = 0;
    if (flags & 2)
        m_28 = 1;
    else
        m_28 = 0;
    if (flags & 0x4000)
        m_2c = 1;
    else
        m_2c = 0;
    if (flags & 1) {
        m_2b = 1;
        m_38 = 1;
    } else {
        m_2b = 0;
    }
    m_3c = 0;
    m_3d = 0;
    m_3e = 0;
    m_3f = 0;
    m_40 = 0;
    if (flags & 0x200)
        m_2d = 1;
    else
        m_2d = 0;
    if (flags & 8) {
        m_3c = 1;
        m_3e = 1;
    } else if (flags & 0x10) {
        m_3c = 1;
        m_3f = 1;
    } else if (flags & 0x20) {
        m_3c = 1;
        m_40 = 1;
    } else if (flags & 0x40) {
        m_3d = 1;
        m_3e = 1;
    } else if (flags & 0x80) {
        m_3d = 1;
        m_3f = 1;
    } else if (flags & 0x100) {
        m_3d = 1;
        m_40 = 1;
    }
    if (flags & 0x1f8)
        m_29 = 1;
    m_48 = 5;
    if (flags & 0x400)
        m_48 = 0;
    if (flags & 0x800)
        m_48 = 1;
    if (flags & 0x1000)
        m_48 = 2;
    if (flags & 0x2000)
        m_48 = 3;
    if (flags & 0x8000)
        m_0 = 0xff;
    m_4a = 0;
}
