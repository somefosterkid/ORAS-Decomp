//@flags: O2
//! DllBattle:0x0002A428 sub_DllBattle_0002A428
#include "types.h"
#include "DllBattle/BtlPlaceArg.h"
extern "C" const BtlPlaceArg data_DllBattle_000E33D0;
extern "C" const BtlPlaceResult data_DllBattle_000E33A4;
extern "C" void *sub_DllBattle_000003E8(void *dst, const void *src, u32 size);
extern "C" void sub_DllBattle_00064990(u8 *dst, u32 a, BtlPlaceArg *arg, u32 b, u32 c);
extern "C" void sub_DllBattle_00000990(u32 obj);
extern "C" void sub_DllBattle_00000500(u32 obj, s32 i, s32 v);
extern "C" void sub_DllBattle_000004D8(u32 obj, s32 i, f32 v);
static inline void TwinHeld(u8 * self, int kHeld)
{
    {
        s32 k0 = 1;
        s32 k1 = kHeld;
        s32 val = 1;
        sub_DllBattle_00000500(*(u32 *)(self + 0x14), val, 0);
    }
    sub_DllBattle_000004D8(*(u32 *)(self + 0x14), kHeld, 10.0f);
}
extern "C" void sub_DllBattle_0002A428(u8 *self)
{
    u8 *self_c = self;
    BtlPlaceResult result = *reinterpret_cast<const BtlPlaceResult *>(reinterpret_cast<const u8 *>(&data_DllBattle_000E33A4) + 0x1c);
    u8 * self_in = self_c;
    const void * arg1_1 = &data_DllBattle_000E33D0;
    BtlPlaceArg arg;
    sub_DllBattle_000003E8(&arg, arg1_1, sizeof(arg));
    u32 key = *(u32 *)(*(u8 **)(self_in + 8) + 0xc);
    f32 h5 = 0.0f;
    arg.place.pos.Set(0.0f, 0.0f, 0.0f);
    arg.place.scaleX = 1.0f;
    arg.place.scaleY = 1.0f;
    arg.place.rot.Set(h5, 0.0f, 0.0f);
    arg.result = &result;
    u32 * h1 = (u32 *)(self_in + 4);
    u32 h2 = key;
    u8 * h4 = self_in;
    sub_DllBattle_00064990(h4 + 0xc, h2, &arg, *h1, 0);
    sub_DllBattle_00000990(*(u32 *)(self_in + 0x14));
    s32 val = 0;
    sub_DllBattle_00000500(*(u32 *)(self_in + 0x14), val, 0);
    TwinHeld(self_in, 0);
    sub_DllBattle_000004D8(*(u32 *)(self_in + 0x14), 1, 10.0f);
    *(u8 *)(self_in + 0xbd) = 0;
    *(u8 *)(self_in + 0xbf) = 0xff;
    *(u8 *)(self_in + 0xbe) = 0;
    *(u8 *)(self_in + 0xc0) = 0xff;
}
