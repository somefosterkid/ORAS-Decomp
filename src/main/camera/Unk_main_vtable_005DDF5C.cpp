//@flags: O2
//! 0x00394AA0 _ZN24Unk_main_vtable_005DDF5CD1Ev
#include "types.h"
#include "Unk_main_vtable_005DDF5C.h"
#include "Unk_Registry.h"

Unk_main_vtable_005DDF5C::~Unk_main_vtable_005DDF5C() {
    if (m_8c != 0) {
        delete m_8c;
        m_8c = 0;
    }
    m_80 = 0;
    m_84 = 0;
    m_88 = 0;
    sub_003A00AC();
    sub_0037A420(data_0062F82C->m_list18, this);
}
