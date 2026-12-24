//! DllField:0x000138A0 _ZN28Unk_DllField_vtable_00107000C1EP17Unk_DllField_List
#include "types.h"
#include "DllField/Unk_DllField_vtable_00107000.h"

//! DllField:0x000138A0 _ZN28Unk_DllField_vtable_00107000C1EP17Unk_DllField_List
Unk_DllField_vtable_00107000::Unk_DllField_vtable_00107000(Unk_DllField_List *list) : m_28(list)
{
    m_20 = sub_001120AC(sub_0012BCA4(0xED), 0xA4, 0x800, 0, 0);
    m_24 = new (m_20) Unk_DllField_vtable_00106F58(list);
}
