//! 0x003300A0 _ZN24Unk_main_vtable_005DC424D1Ev
//! 0x0033000C _ZN24Unk_main_vtable_005DC424D0Ev
#include "Unk_main_vtable_005DC424.h"

Unk_main_vtable_005DC424::~Unk_main_vtable_005DC424()
{
    if (m_isOwner && m_closeOnDestroy && m_isAvailable) {
        FsFileHandle *h = m_handle;
        if ((h->m_handle.m_handle & ~1u) != 0) {
            if (h->m_handle.m_handle & 1)
                sub_00146078();
            sub_0012403C(h->m_handle.m_handle & ~1u);
            h->m_handle.m_handle = 0;
        }
        m_isAvailable = 0;
    }
}
