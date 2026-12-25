//@flags: fpreg
//! 0x00381B44 _ZN18Unk_00399A70_SheetD1Ev
#include "types.h"
#include "Unk_main_vtable_005E1318_Table.h"

Unk_00399A70_Sheet::~Unk_00399A70_Sheet() {
    if (m_148.m_24 != 0) {
        for (s32 i = 0; i < m_148.m_14; i++) {
            if (m_148.m_24[i] != 0) {
                if (m_148.m_1c == 0) {
                    operator delete(m_148.m_24[i]);
                }
                m_148.m_24[i] = 0;
            }
        }
        operator delete(m_148.m_24);
        m_148.m_24 = 0;
    }
    m_148.m_8 = 0;
    m_148.m_14 = 0;
    sub_00381630();
}
