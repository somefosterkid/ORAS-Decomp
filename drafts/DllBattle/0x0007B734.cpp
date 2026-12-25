//@flags: fpreg
//! DllBattle:0x0007B734 sub_DllBattle_0007B734
#include "types.h"
#include "Vec3.h"
extern "C" void sub_DllBattle_00000348(void *, int, int, int);
extern "C" void sub_DllBattle_00001A98(void *, int, int, int, int);
extern "C" void sub_DllBattle_00001AA0(void *, int, int, Vec3 *);
extern s32 data_DllBattle_000E0B40[][2];
extern "C" void sub_DllBattle_0007B734(u8 *arg0, int index)
{
    void **obj = (void **)(arg0 + 0xeec);
    sub_DllBattle_00000348(*obj, 0, 0, 1);
    sub_DllBattle_00001A98(*obj, 0, 0, 1, 1);
    Vec3 pos;
    pos.x = (f32)data_DllBattle_000E0B40[index][0];
    pos.y = (f32)data_DllBattle_000E0B40[index][1];
    pos.z = 0.0f;
    sub_DllBattle_00001AA0(*obj, 0, 2, &pos);
}
