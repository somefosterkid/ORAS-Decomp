//@flags: fpreg
#include "DllPoke3Select/Poke3SelectTables.h"

extern "C" s32 sub_DllPoke3Select_00000634(s32 a0);
extern Poke3SelectButton data_DllPoke3Select_0000A5C8[5];

inline Poke3SelectButtonSetup::Poke3SelectButtonSetup() {
    data_DllPoke3Select_0000A5C8[4].m_4 = sub_DllPoke3Select_00000634(4);
}

// The static initializer of the "choose one of three" scene: 116 vectors (built by the out-of-line
// constructor the linker inlined), then per region the three starters, the camera poses, the ball poses
// and one word of the button table. Other functions pick the table of a region by a switch, so each region is an array of its own.
//! DllPoke3Select:0x000049AC __sti__
namespace {
Poke3SelectQuad data_DllPoke3Select_000005E8(0.7f, 0.7f, 1.0f, 1.0f);
}
Vec3Init data_DllPoke3Select_00000000(-60.0f, 0.0f, 0.0f);
Vec3Init data_DllPoke3Select_0000000C(0.0f, 0.08726646f, 0.0f);
Vec3Init data_DllPoke3Select_00000018(6.0f, 33.0f, 69.0f);
Vec3Init data_DllPoke3Select_00000024(3.0f, 0.0f, -1.0f);
Vec3Init data_DllPoke3Select_00000030(0.0f, -0.24783675f, 0.0f);
Vec3Init data_DllPoke3Select_0000003C(-3.0f, 20.0f, 70.0f);
Vec3Init data_DllPoke3Select_00000048(66.0f, 0.0f, 0.0f);
Vec3Init data_DllPoke3Select_00000054(0.0f, 0.14835298f, 0.0f);
Vec3Init data_DllPoke3Select_00000060(-50.0f, 50.0f, 140.0f);
Vec3Init data_DllPoke3Select_0000006C(-90.0f, 0.0f, 0.0f);
Vec3Init data_DllPoke3Select_00000078(0.0f, 1.0297443f, 0.0f);
Vec3Init data_DllPoke3Select_00000084(67.0f, 30.0f, 87.0f);
Vec3Init data_DllPoke3Select_00000090(0.0f, 0.0f, -1.0f);
Vec3Init data_DllPoke3Select_0000009C(0.0f, 0.6806784f, 0.0f);
Vec3Init data_DllPoke3Select_000000A8(9.0f, 15.0f, 18.0f);
Vec3Init data_DllPoke3Select_000000B4(86.0f, 0.0f, 0.0f);
Vec3Init data_DllPoke3Select_000000C0(0.0f, -1.3962634f, 0.0f);
Vec3Init data_DllPoke3Select_000000CC(-61.7f, 43.76f, 25.7f);
Vec3Init data_DllPoke3Select_000000D8(-90.0f, 0.0f, 0.0f);
Vec3Init data_DllPoke3Select_000000E4(0.0f, 0.8901179f, 0.0f);
Vec3Init data_DllPoke3Select_000000F0(45.0f, 24.0f, 54.0f);
Vec3Init data_DllPoke3Select_000000FC(0.0f, 0.0f, -1.0f);
Vec3Init data_DllPoke3Select_00000108(0.0f, 0.47123888f, 0.0f);
Vec3Init data_DllPoke3Select_00000114(3.0f, 45.0f, 24.0f);
Vec3Init data_DllPoke3Select_00000120(86.0f, 0.0f, 0.0f);
Vec3Init data_DllPoke3Select_0000012C(0.0f, -0.62831855f, 0.0f);
Vec3Init data_DllPoke3Select_00000138(-31.7f, 34.7f, 46.7f);
Vec3Init data_DllPoke3Select_00000144(-90.0f, 0.0f, 0.0f);
Vec3Init data_DllPoke3Select_00000150(0.0f, 1.850049f, 0.0f);
Vec3Init data_DllPoke3Select_0000015C(46.3f, 30.0f, -4.3f);
Vec3Init data_DllPoke3Select_00000168(0.0f, 0.0f, -1.0f);
Vec3Init data_DllPoke3Select_00000174(0.0f, 0.715585f, 0.0f);
Vec3Init data_DllPoke3Select_00000180(34.3f, 22.76f, 46.7f);
Vec3Init data_DllPoke3Select_0000018C(86.0f, 0.0f, 0.0f);
Vec3Init data_DllPoke3Select_00000198(0.0f, -0.62831855f, 0.0f);
Vec3Init data_DllPoke3Select_000001A4(-57.0f, 27.0f, 105.0f);
Vec3Init data_DllPoke3Select_000001B0(-60.0f, 0.0f, 40.0f);
Vec3Init data_DllPoke3Select_000001BC(0.0f, 0.55850536f, 0.0f);
Vec3Init data_DllPoke3Select_000001C8(5.4f, 39.0f, 38.0f);
Vec3Init data_DllPoke3Select_000001D4(3.0f, 0.0f, 50.0f);
Vec3Init data_DllPoke3Select_000001E0(0.0f, -0.24783675f, 0.0f);
Vec3Init data_DllPoke3Select_000001EC(-12.0f, 25.0f, 119.0f);
Vec3Init data_DllPoke3Select_000001F8(76.0f, 0.0f, 52.0f);
Vec3Init data_DllPoke3Select_00000204(0.0f, 0.9075712f, 0.0f);
Vec3Init data_DllPoke3Select_00000210(30.0f, 29.0f, 82.0f);
Vec3Init data_DllPoke3Select_0000021C(-65.0f, 0.0f, 43.0f);
Vec3Init data_DllPoke3Select_00000228(0.0f, 0.43633232f, 0.0f);
Vec3Init data_DllPoke3Select_00000234(-15.0f, 15.0f, 60.0f);
Vec3Init data_DllPoke3Select_00000240(0.0f, 0.0f, 77.0f);
Vec3Init data_DllPoke3Select_0000024C(0.0f, 0.83775806f, 0.0f);
Vec3Init data_DllPoke3Select_00000258(9.0f, 27.0f, 18.0f);
Vec3Init data_DllPoke3Select_00000264(66.0f, 0.0f, 46.0f);
Vec3Init data_DllPoke3Select_00000270(0.0f, -0.27925268f, 0.0f);
Vec3Init data_DllPoke3Select_0000027C(3.0f, 39.0f, 60.0f);
Vec3Init data_DllPoke3Select_00000288(-65.0f, 0.0f, 56.0f);
Vec3Init data_DllPoke3Select_00000294(0.0f, 0.5061455f, 0.0f);
Vec3Init data_DllPoke3Select_000002A0(6.0f, 21.0f, 42.0f);
Vec3Init data_DllPoke3Select_000002AC(0.0f, 0.0f, 77.0f);
Vec3Init data_DllPoke3Select_000002B8(0.0f, 0.47123888f, 0.0f);
Vec3Init data_DllPoke3Select_000002C4(3.0f, 46.0f, 45.0f);
Vec3Init data_DllPoke3Select_000002D0(66.0f, 0.0f, 59.0f);
Vec3Init data_DllPoke3Select_000002DC(0.0f, -0.17453292f, 0.0f);
Vec3Init data_DllPoke3Select_000002E8(9.0f, 33.0f, 105.0f);
Vec3Init data_DllPoke3Select_000002F4(-65.0f, 0.0f, 56.0f);
Vec3Init data_DllPoke3Select_00000300(0.0f, 1.3962634f, 0.0f);
Vec3Init data_DllPoke3Select_0000030C(49.3f, 35.0f, 25.7f);
Vec3Init data_DllPoke3Select_00000318(0.0f, 0.0f, 77.0f);
Vec3Init data_DllPoke3Select_00000324(0.0f, 0.715585f, 0.0f);
Vec3Init data_DllPoke3Select_00000330(13.3f, 22.76f, 46.7f);
Vec3Init data_DllPoke3Select_0000033C(66.0f, 0.0f, 59.0f);
Vec3Init data_DllPoke3Select_00000348(0.0f, 0.034906585f, 0.0f);
Vec3Init data_DllPoke3Select_00000354(24.0f, 21.0f, 105.0f);
Vec3Init data_DllPoke3Select_00000360(-87.0f, 52.0f, 130.0f);
Vec3Init data_DllPoke3Select_0000036C(-60.0f, 27.0f, 50.0f);
Vec3Init data_DllPoke3Select_00000378(-5.0f, 39.8f, 150.0f);
Vec3Init data_DllPoke3Select_00000384(0.0f, 25.0f, 48.0f);
Vec3Init data_DllPoke3Select_00000390(98.7f, 42.7f, 150.0f);
Vec3Init data_DllPoke3Select_0000039C(76.6f, 26.0f, 60.5f);
Vec3Init data_DllPoke3Select_000003A8(-105.0f, 35.0f, 150.0f);
Vec3Init data_DllPoke3Select_000003B4(-61.0f, 25.0f, 50.5f);
Vec3Init data_DllPoke3Select_000003C0(0.0f, 35.8f, 172.9f);
Vec3Init data_DllPoke3Select_000003CC(0.0f, 23.0f, 60.9f);
Vec3Init data_DllPoke3Select_000003D8(106.4f, 41.8f, 142.3f);
Vec3Init data_DllPoke3Select_000003E4(61.0f, 21.0f, 46.0f);
Vec3Init data_DllPoke3Select_000003F0(-78.0f, 34.0f, 159.0f);
Vec3Init data_DllPoke3Select_000003FC(-55.8f, 22.0f, 47.0f);
Vec3Init data_DllPoke3Select_00000408(0.0f, 35.8f, 172.9f);
Vec3Init data_DllPoke3Select_00000414(0.0f, 23.0f, 60.9f);
Vec3Init data_DllPoke3Select_00000420(78.5f, 33.0f, 150.0f);
Vec3Init data_DllPoke3Select_0000042C(61.0f, 22.0f, 58.5f);
Vec3Init data_DllPoke3Select_00000438(-78.0f, 34.0f, 159.0f);
Vec3Init data_DllPoke3Select_00000444(-55.8f, 22.0f, 47.0f);
Vec3Init data_DllPoke3Select_00000450(0.0f, 29.0f, 172.9f);
Vec3Init data_DllPoke3Select_0000045C(0.0f, 23.0f, 60.9f);
Vec3Init data_DllPoke3Select_00000468(87.0f, 29.0f, 140.0f);
Vec3Init data_DllPoke3Select_00000474(61.0f, 18.8f, 58.5f);
Vec3Init data_DllPoke3Select_00000480(0.0f, 39.8f, 140.9f);
Vec3Init data_DllPoke3Select_0000048C(0.0f, 32.0f, 58.9f);
Vec3Init data_DllPoke3Select_00000498(0.0f, 0.0f, 0.0f);
Vec3Init data_DllPoke3Select_000004A4(0.0f, 0.0f, 0.0f);
Vec3Init data_DllPoke3Select_000004B0(-9.0f, 0.0f, 0.0f);
Vec3Init data_DllPoke3Select_000004BC(0.0f, 0.0f, 0.0f);
Vec3Init data_DllPoke3Select_000004C8(0.0f, 0.0f, 6.0f);
Vec3Init data_DllPoke3Select_000004D4(0.0f, 0.0f, 0.0f);
Vec3Init data_DllPoke3Select_000004E0(9.0f, 0.0f, 0.0f);
Vec3Init data_DllPoke3Select_000004EC(0.0f, 0.0f, 0.0f);
Vec3Init data_DllPoke3Select_000004F8(-9.0f, 5.5f, 20.0f);
Vec3Init data_DllPoke3Select_00000504(-9.0f, 0.2f, 2.0f);
Vec3Init data_DllPoke3Select_00000510(0.0f, 5.5f, 26.0f);
Vec3Init data_DllPoke3Select_0000051C(0.0f, 0.0f, 8.0f);
Vec3Init data_DllPoke3Select_00000528(9.0f, 5.5f, 20.0f);
Vec3Init data_DllPoke3Select_00000534(9.0f, 0.2f, 2.0f);
Vec3Init data_DllPoke3Select_00000540(0.0f, 37.0f, 76.0f);
Vec3Init data_DllPoke3Select_0000054C(0.0f, 2.3f, 6.0f);
Vec3Init data_DllPoke3Select_00000558(0.0f, 0.0f, 0.0f);
Vec3Init data_DllPoke3Select_00000564(0.0f, 0.0f, 0.0f);
Poke3SelectStarter data_DllPoke3Select_00009FFC[3] = {
    { 252, 0, 0, data_DllPoke3Select_00000000, data_DllPoke3Select_0000000C, data_DllPoke3Select_000001B0, data_DllPoke3Select_000001BC, data_DllPoke3Select_00000018, data_DllPoke3Select_000001C8 },
    { 255, 0, 0, data_DllPoke3Select_00000024, data_DllPoke3Select_00000030, data_DllPoke3Select_000001D4, data_DllPoke3Select_000001E0, data_DllPoke3Select_0000003C, data_DllPoke3Select_000001EC },
    { 258, 0, 0, data_DllPoke3Select_00000048, data_DllPoke3Select_00000054, data_DllPoke3Select_000001F8, data_DllPoke3Select_00000204, data_DllPoke3Select_00000060, data_DllPoke3Select_00000210 },
};
Poke3SelectStarter data_DllPoke3Select_0000A0F8[3] = {
    { 152, 0, 0, data_DllPoke3Select_0000006C, data_DllPoke3Select_00000078, data_DllPoke3Select_0000021C, data_DllPoke3Select_00000228, data_DllPoke3Select_00000084, data_DllPoke3Select_00000234 },
    { 155, 0, 0, data_DllPoke3Select_00000090, data_DllPoke3Select_0000009C, data_DllPoke3Select_00000240, data_DllPoke3Select_0000024C, data_DllPoke3Select_000000A8, data_DllPoke3Select_00000258 },
    { 158, 0, 0, data_DllPoke3Select_000000B4, data_DllPoke3Select_000000C0, data_DllPoke3Select_00000264, data_DllPoke3Select_00000270, data_DllPoke3Select_000000CC, data_DllPoke3Select_0000027C },
};
Poke3SelectStarter data_DllPoke3Select_0000A1F4[3] = {
    { 387, 0, 0, data_DllPoke3Select_000000D8, data_DllPoke3Select_000000E4, data_DllPoke3Select_00000288, data_DllPoke3Select_00000294, data_DllPoke3Select_000000F0, data_DllPoke3Select_000002A0 },
    { 390, 0, 0, data_DllPoke3Select_000000FC, data_DllPoke3Select_00000108, data_DllPoke3Select_000002AC, data_DllPoke3Select_000002B8, data_DllPoke3Select_00000114, data_DllPoke3Select_000002C4 },
    { 393, 0, 0, data_DllPoke3Select_00000120, data_DllPoke3Select_0000012C, data_DllPoke3Select_000002D0, data_DllPoke3Select_000002DC, data_DllPoke3Select_00000138, data_DllPoke3Select_000002E8 },
};
Poke3SelectStarter data_DllPoke3Select_0000A2F0[3] = {
    { 495, 0, 0, data_DllPoke3Select_00000144, data_DllPoke3Select_00000150, data_DllPoke3Select_000002F4, data_DllPoke3Select_00000300, data_DllPoke3Select_0000015C, data_DllPoke3Select_0000030C },
    { 498, 0, 0, data_DllPoke3Select_00000168, data_DllPoke3Select_00000174, data_DllPoke3Select_00000318, data_DllPoke3Select_00000324, data_DllPoke3Select_00000180, data_DllPoke3Select_00000330 },
    { 501, 0, 0, data_DllPoke3Select_0000018C, data_DllPoke3Select_00000198, data_DllPoke3Select_0000033C, data_DllPoke3Select_00000348, data_DllPoke3Select_000001A4, data_DllPoke3Select_00000354 },
};
Poke3SelectCameraPose data_DllPoke3Select_0000A3EC[3] = {
    { data_DllPoke3Select_00000360, data_DllPoke3Select_0000036C, 64.83f },
    { data_DllPoke3Select_00000378, data_DllPoke3Select_00000384, 64.83f },
    { data_DllPoke3Select_00000390, data_DllPoke3Select_0000039C, 64.83f },
};
Poke3SelectCameraPose data_DllPoke3Select_0000A440[3] = {
    { data_DllPoke3Select_000003A8, data_DllPoke3Select_000003B4, 64.83f },
    { data_DllPoke3Select_000003C0, data_DllPoke3Select_000003CC, 64.83f },
    { data_DllPoke3Select_000003D8, data_DllPoke3Select_000003E4, 64.83f },
};
Poke3SelectCameraPose data_DllPoke3Select_0000A494[3] = {
    { data_DllPoke3Select_000003F0, data_DllPoke3Select_000003FC, 64.83f },
    { data_DllPoke3Select_00000408, data_DllPoke3Select_00000414, 64.83f },
    { data_DllPoke3Select_00000420, data_DllPoke3Select_0000042C, 64.83f },
};
Poke3SelectCameraPose data_DllPoke3Select_0000A4E8[3] = {
    { data_DllPoke3Select_00000438, data_DllPoke3Select_00000444, 64.83f },
    { data_DllPoke3Select_00000450, data_DllPoke3Select_0000045C, 64.83f },
    { data_DllPoke3Select_00000468, data_DllPoke3Select_00000474, 64.83f },
};
Poke3SelectCameraPose data_DllPoke3Select_0000A53C[5] = {
    { data_DllPoke3Select_00000480, data_DllPoke3Select_0000048C, 64.83f },
    { data_DllPoke3Select_000004F8, data_DllPoke3Select_00000504, 22.6199f },
    { data_DllPoke3Select_00000510, data_DllPoke3Select_0000051C, 22.6199f },
    { data_DllPoke3Select_00000528, data_DllPoke3Select_00000534, 22.6199f },
    { data_DllPoke3Select_00000540, data_DllPoke3Select_0000054C, 22.6199f },
};
Poke3SelectBallPose data_DllPoke3Select_00000570[5] = {
    { data_DllPoke3Select_00000498, data_DllPoke3Select_000004A4 },
    { data_DllPoke3Select_00000558, data_DllPoke3Select_00000564 },
    { data_DllPoke3Select_000004B0, data_DllPoke3Select_000004BC },
    { data_DllPoke3Select_000004C8, data_DllPoke3Select_000004D4 },
    { data_DllPoke3Select_000004E0, data_DllPoke3Select_000004EC },
};
static Poke3SelectButtonSetup s_buttonSetup;
