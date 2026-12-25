//@flags: fpreg
//! 0x00486560 _ZN17Unk_main_00486560C1Ev
#include "main/Unk_main_00486560.h"

extern const Unk_main_00486560_Vec2 data_00617500;
extern const Vec3 data_00672DA0;
extern const Vec3 data_00672DD0;

Unk_main_00486560::Unk_main_00486560()
    : m_0(0), m_1(0), m_2(0), m_4(data_00617500), m_c(data_00617500), m_14(1.0f), m_18(0.0f), m_1c(0), m_20(0.0f),
      m_24(0.0f), m_28(0.0f), m_2c(0.0f), m_30(1), m_34(0.3f), m_38(400.0f), m_3c(10.0f), m_40(1), m_41(0),
      m_74(0.0f), m_78(2), m_7c(0.0f, 0.0f, 0.0f), m_88(1.0f, 1.0f, 1.0f)
{
    f32 y = data_00672DD0.y;
    f32 z = data_00672DD0.z;
    m_44.x = data_00672DD0.x;
    m_44.y = y;
    m_44.z = z;
    m_50 = data_00672DA0;
    m_5c = data_00672DA0;
    m_68 = data_00672DA0;
}
