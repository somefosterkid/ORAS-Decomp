//@flags: fpreg
//! DllBattle:0x0004C88C sub_DllBattle_0004C88C
#include "types.h"
#include "DllBattle/BtlPlaceArg.h"
extern "C" const BtlPlaceArg data_DllBattle_000E3504;
extern "C" const BtlPlaceResult data_DllBattle_000E34F4;
extern "C" void *sub_DllBattle_000003E8(void *dst, const void *src, u32 size);
extern "C" void sub_DllBattle_00064990(u8 *dst, u32 a, BtlPlaceArg *arg, u32 b, u32 c);
extern "C" void sub_DllBattle_0004C88C(u8 *self)
{
    BtlPlaceResult result = data_DllBattle_000E34F4;
    BtlPlaceArg arg;
    sub_DllBattle_000003E8(&arg, &data_DllBattle_000E3504, sizeof(arg));
    u32 key = *(u32 *)(*(u8 **)(self + 8) + 0xc);
    arg.place.pos.Set(0.0f, 0.0f, 0.0f);
    arg.place.scaleX = 1.0f;
    arg.place.scaleY = 1.0f;
    f32 k_3 = 0.0f;
    f32 k_2 = 0.0f;
    f32 k = 0.0f;
    arg.place.rot.Set(k, k_2, k_3);
    arg.result = &result;
    sub_DllBattle_00064990(self + 0x10, key, &arg, *(u32 *)(self + 4), 1);
    *(u8 *)(self + 0xc0) = 1;
}
