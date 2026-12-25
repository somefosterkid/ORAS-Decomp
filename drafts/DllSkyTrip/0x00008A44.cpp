//@flags: fpregO2
//! DllSkyTrip:0x00008A44 _ZN12SkyTripStateC1Ejj
#include "types.h"
#include "Vec3.h"
struct SkyTripState {
    u8 m0;
    u8 m1;
    u8 m2;
    u32 m4;
    u32 m8;
    Vec3Init mc;
    u8 pad18[0xc];
    Vec3Init m24;
    Vec3Init m30;
    u8 pad3c[0x24];
    f32 m60;
    f32 m64;
    f32 m68;
    u8 pad6c[0xd];
    u8 m79[2];
    u8 pad7b[9];
    u8 m84;
    u8 m85;
    u8 m86;
    u8 pad87[0x2d];
    u32 mb4[2];
    u32 mbc[2][15];
    u8 pad134[0x24];
    u32 m158;
    u32 pad15c;
    u32 m160;
    u32 m164;
    SkyTripState(u32 a, u32 b);
};
SkyTripState::SkyTripState(u32 a, u32 b)
    : m0(0), m1(0), m2(0), m8(0), mc(0.0f, 0.0f, 0.0f), m24(0.0f, 0.0f, 0.0f), m30(0.0f, 0.0f, 0.0f)
{
    this->m60 = 0.0f;
    this->m64 = 0.0f;
    this->m68 = 50.0f;
    this->m84 = 0;
    this->m85 = 0;
    this->m86 = 0;
    this->m158 = 0;
    this->m160 = a;
    this->m164 = b;
    for (u32 i = 0; i < 2; i++) {
        this->mb4[i] = 0;
        this->mbc[i][0] = 0;
        for (u32 j = 1; j < 15; j++) {
            this->mbc[i][j] = 0;
        }
        this->m79[i] = 0;
    }
}
