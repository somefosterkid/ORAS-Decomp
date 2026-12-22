#include "DllPssFavorite/Unk_DllPssFavorite_vtable_0000331C.h"
#include "proto/sub_DllPssFavorite_000001C0.h"
#include "proto/sub_DllPssFavorite_000001C8.h"

//! DllPssFavorite:0x00000708 _ZN34Unk_DllPssFavorite_vtable_0000331C4PollEPv
//! DllPssFavorite:0x00002088 _ZThn116_N34Unk_DllPssFavorite_vtable_0000331C4PollEPv
bool Unk_DllPssFavorite_vtable_0000331C::Poll(void *src)
{
    if (m_80) {
        if (sub_DllPssFavorite_000001C0(src, 0x20, 0)) {
            if (!m_7d) {
                sub_DllPssFavorite_000001C8(m_owned, 4);
            }
            return false;
        }
        if (sub_DllPssFavorite_000001C0(src, 0x40, 0)) {
            if (!m_7d) {
                m_80->vf0();
            }
            return false;
        }
    }
    return true;
}
