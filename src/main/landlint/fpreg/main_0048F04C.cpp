//@flags: fpreg
//! 0x0048F04C sub_main_0048F04C
#include "types.h"
#include "main/Unk_main_WeatherEffectFall.h"

extern "C" void sub_main_0048F04C(Unk_main_WeatherEffectFall *self) {
    Unk_main_WeatherEffectParam param = {};
    param.m_0 = 7;
    param.m_2 = 0;
    param.m_4 = 1;
    param.m_6 = 1;
    param.m_8 = 7;
    param.m_a = 4;
    param.m_c = 5;
    param.m_e = 6;
    param.m_10 = 2.0f;
    param.m_14 = 7;
    param.m_18[0] = "we_thunder_lineEmitter";
    param.m_18[1] = "we_thunder_dropEmitter";
    param.m_18[2] = "we_thunder_startEmitter";
    param.m_28 = 0xA0002;
    param.m_2c = 1;
    param.m_30 = 1;
    param.m_32 = 2;
    param.m_34 = 3;
    param.m_36 = 1;
    param.m_38 = 1;
    self->m_3c = param;
}
