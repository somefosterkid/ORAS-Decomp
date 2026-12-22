//! DllUSSecretBase:0x000083EC _ZN11SBPlaceInfoC1Ev
#include "types.h"
#include "Vec3.h"
extern u8 data_DllUSSecretBase_00012344[];
#include "DllUSSecretBase/SBPlaceInfo.h"
SBPlaceInfo::SBPlaceInfo()
    : m0(data_DllUSSecretBase_00012344), m4(0), m8(0), mc(0.0f, 0.0f, 0.0f), m18(1), m1c(0.0f, 0.0f, 0.0f),
      m28(0.0f, 0.0f, 0.0f), m34(0), m36(0), m38(3)
{
    m44 = 0;
    m48 = 0;
    m4c = 0;
    m3a = 0;
    m3c = 0;
    m3e = 0;
    m40 = 0;
}
