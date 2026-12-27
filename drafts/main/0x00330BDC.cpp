//! 0x00330BDC _ZN17Unk_main_00330BDC5StartEj
#include "types.h"
#include "main/Unk_main_00330BDC.h"
extern "C" void sub_main_00330C2C(Unk_main_00330BDC_Value *value, u32 v);

void Unk_main_00330BDC::Start(u32 v) {
    if (m_started) {
        return;
    }
    m_started = 1;
    m_261 = 0;
    for (s32 i = 0; i < 9; i++) {
        m_slots[i].m_id = -1;
        m_slots[i].m_4 = 0;
    }
    sub_main_00330C2C(&m_value, v);
}
