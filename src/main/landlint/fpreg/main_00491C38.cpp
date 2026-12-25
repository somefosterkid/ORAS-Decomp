//@flags: fpreg
//! 0x00491C38 sub_main_00491C38
#include "types.h"
#include "main/Unk_main_WeatherEffectFall.h"

extern "C" void sub_main_00491C38(Unk_main_WeatherEffectFall *self) {
    Unk_main_WeatherEffectParam param = {};
    param.m_0 = 4;
    param.m_2 = 0;
    param.m_4 = 1;
    param.m_6 = 1;
    param.m_8 = 4;
    param.m_10 = 0.0f;
    param.m_14 = 2;
    param.m_18[0] = "we_dry_lightbandEmitter";
    param.m_28 = 0;
    param.m_2c = 1;
    param.m_30 = 1;
    param.m_32 = 2;
    param.m_34 = 3;
    self->m_3c = param;
}
