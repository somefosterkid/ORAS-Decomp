//@flags: fpregO2
//! 0x003486B4 sub_main_003486B4
#include "types.h"
#include "Vec3.h"
struct PlaceParam {
    Vec3 pos;
    f32 scaleX;
    f32 scaleY;
    Vec3 rot;
    u32 flags;
};
extern "C" u32 sub_main_0034E38C(u8 *ctx, u32 a, const PlaceParam *prm, u32 b, u32 c, u32 d, u32 e);
extern "C" void sub_main_003486B4(u8 *self, u32 id, const PlaceParam *prm)
{
    PlaceParam def = PlaceParam();
    def.pos.Set(0.0f, 0.0f, 0.0f);
    def.scaleX = 1.0f;
    def.scaleY = 1.0f;
    def.rot.Set(0.0f, 0.0f, 0.0f);
    const PlaceParam *arg;
    if (prm == 0) {
        arg = &def;
    } else {
        arg = prm;
    }
    u32 ret = sub_main_0034E38C(self + 0x20, *(u32 *)(self + 0x10), arg, *(u32 *)(self + 0x5c), 0, id, *(u32 *)(self + 8));
    u8 flag = 1;
    *(u32 *)(self + 0x58) = ret;
    self[0x18] = flag;
}
