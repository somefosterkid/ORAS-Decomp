//! 0x0034FF20 _ZN24Unk_main_vtable_005DD22CC1EPvj
#include "Unk_main_vtable_005DD22C.h"
#include "main/Unk_main_0049A658.h"
Unk_main_vtable_005DD22C::Unk_main_vtable_005DD22C(void *source, u32 count) : m_handle(0), m_count(count) {
    if (count != 0)
        m_handle = sub_main_0012BB4C(source, count, 4);
}
