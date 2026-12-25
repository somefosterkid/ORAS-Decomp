//@flags: fpreg
//! 0x0048E298 sub_main_0048E298
#include "types.h"
#include "main/Unk_main_WeatherEffectFall.h"

extern "C" void sub_main_0048E298(Unk_main_WeatherEffectFall *self) {
    Unk_main_WeatherEffectParam param = {};
    param.m_0 = 4;
    param.m_2 = 0;
    param.m_4 = 1;
    param.m_6 = 1;
    param.m_8 = 4;
    param.m_10 = 0.0f;
    param.m_14 = 5;
    param.m_18[0] = "we_sand_clusterEmitter";
    param.m_28 = 0xA0006;
    param.m_2c = 1;
    param.m_30 = 1;
    param.m_32 = 2;
    param.m_34 = 3;
    self->m_3c = param;
}
