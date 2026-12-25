//@flags: fpregO2
//! DllBattle:0x0002E06C sub_DllBattle_0002E06C
#include "types.h"
#include "Vec3.h"
typedef u32 undefined4;
struct PlaceParam {
    Vec3 pos;
    f32 scaleX;
    f32 scaleY;
    Vec3 rot;
    u32 flags;
};
struct BtlPlaceArg {
    s32 id;
    u32 m04;
    PlaceParam place;
    u32 m2c;
    u32 *result;
    u32 m34;
    s8 m38;
    u8 pad39[3];
    u32 m3c;
    u32 m40;
};
extern "C" const BtlPlaceArg data_DllBattle_000E3414;
extern "C" void *sub_DllBattle_000003E8(void *dst, const void *src, u32 size);
extern "C" void sub_DllBattle_00000890(u32 obj, u32 v);
extern "C" void sub_DllBattle_000004E0(u32 obj, u32 v);
extern "C" void sub_DllBattle_00064990(u8 *dst, u32 a, BtlPlaceArg *arg, u32 b, u32 c);
extern "C" void sub_DllBattle_0002E06C(u8 *self)
{
    u8 *self_c = self;
    u32 result = 0;
    BtlPlaceArg arg;
    sub_DllBattle_000003E8(&arg, &data_DllBattle_000E3414, sizeof(arg));
    u32 key = *(u32 *)(*(u8 **)(self_c + 8) + 0xc);
    arg.place.pos.Set(0.0f, 0.0f, 0.0f);
    arg.place.scaleX = 1.0f;
    arg.place.scaleY = 1.0f;
    arg.place.rot.Set(0.0f, 0.0f, 0.0f);
    s32 arg1_4 = 1;
    arg.result = &result;
    u8 * self_in = self_c;
    sub_DllBattle_00064990(self_in + 0x10, key, &arg, *(u32 *)(self_in + 4), arg1_4);
    sub_DllBattle_00000890(*(u32 *)(self_c + 0x18), 0x40);
    sub_DllBattle_000004E0(*(u32 *)(self_c + 0x18), 0);
}
