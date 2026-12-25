//! 0x002F0C90 _ZN24Unk_main_vtable_005DB58CD1Ev
#define UNK_MAIN_005DB8C8_INLINE_DTOR
#define UNK_MAIN_005DC980_INLINE_DTOR
#include "types.h"
#include "Unk_main_vtable_005DB58C.h"

Unk_main_vtable_005DB58C::~Unk_main_vtable_005DB58C()
{
    if (!m_59 && m_Work != 0) {
        m_Allocator->Free(m_Work);
    }
}
