//! 0x001EE3D0 _ZN24Unk_main_vtable_005D4810C1Ej
#include "types.h"
#include "Unk_main_vtable_005D4810.h"
#include "proto/sub_0014E380.h"
#include "main/Unk_main_ArcCheckTypes.h"

Unk_main_vtable_005D4810::Unk_main_vtable_005D4810(u32 a1) : m_4(0), m_5(0), m_6(0), m_8(0), m_350(a1), m_354(0), m_358(0), m_35c(0) {
    m_db08 = 0;
    m_e130 = 0;
    m_360 = sub_main_0010E090(static_cast<Unk_main_EventContext *>(sub_0014E380()));
}
