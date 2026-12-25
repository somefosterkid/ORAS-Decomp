//@flags: fpreg
//! DllSangoZukan:0x000275A4 _ZN33Unk_DllSangoZukan_vtable_00031070C1ERK37Unk_DllSangoZukan_vtable_00031070_Arg
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00031070.h"
Unk_DllSangoZukan_vtable_00031070::Unk_DllSangoZukan_vtable_00031070(const Unk_DllSangoZukan_vtable_00031070_Arg &arg)
    : m_8(arg.m_0), m_c(arg.m_4), m_10(arg.m_8), m_14(arg.m_c), m_18(arg.m_28), m_1c(0), m_128(0.0f), m_12c(0),
      m_130(0.0f), m_134(0), m_138(0), m_13c(0.0f), m_140(0), m_144(0)
{
    m_20 = arg.m_10[0];
    m_24 = arg.m_1c[0];
    m_28 = 0;
    m_2c = 0.0f;
    m_30 = 0;
    m_34 = -1;
    m_38 = arg.m_10[1];
    m_3c = arg.m_1c[1];
    m_40 = 0;
    m_44 = 0.0f;
    m_48 = 0;
    m_4c = -1;
    m_50 = arg.m_10[2];
    m_54 = arg.m_1c[2];
    m_58 = 0;
    m_5c = 0.0f;
    m_60 = 0;
    m_64 = -1;
    for (s32 i = 0; i < 6; i++) {
        Unk_DllSangoZukan_MotionSlot *slot = &m_slots[i];
        slot->m_motion = 0;
        slot->m_04 = 0;
        slot->m_playing = 0;
    }
    m_148 = 0;
    m_14c = 0;
    m_150 = 0;
    m_154 = 0;
    for (s32 i = 0; i < 10; i++) {
        m_158[i].m_id = 0;
        m_158[i].m_flags = 0;
    }
    m_180 = 0;
    m_182 = 0;
    m_184 = 0;
    m_185 = 0;
    m_188 = 0;
    m_18c = 0;
    m_190 = 0;
    m_194 = 0;
    m_198 = 0;
    m_19c = 0.0f;
    m_1a0 = 1;
    m_1a4 = false;
    m_128 = (f32)m_14->m_4c.m_b84;
    m_130 = m_128;
}
