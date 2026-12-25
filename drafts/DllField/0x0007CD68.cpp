//@flags: fpregO2
//! DllField:0x0007CD68 sub_DllField_0007CD68
#include "types.h"
#include "Vec3.h"
extern "C" u16 *sub_DllField_00000A38(u8 *base, u32 id);
extern "C" u8 *sub_DllField_00004230(u32 obj);
extern "C" u32 sub_DllField_00000B30(u32 obj, u32 a);
extern "C" u32 sub_DllField_00000B40(u32 obj);
extern "C" u32 sub_DllField_00002480(u32 obj);
extern "C" void sub_DllField_00090314(s32 *dst, u32 a);
extern "C" void sub_DllField_00000D08(u32 obj, s32 *src);
extern "C" void sub_DllField_0008345C(s32 *mtx, Vec3 *v, f32 *z);
extern "C" void sub_DllField_000042A8(u32 obj, u32 a, u32 b);
extern "C" void sub_DllField_000042B0(u32 obj, Vec3 *a, Vec3 *b);
extern "C" void sub_DllField_000042B8(u32 obj, f32 v);
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
static inline void Calc(s32 *d, u32 *s) { u32 a = *(u32 *)(s[8] + 0x7c); sub_DllField_00090314(d, a); }
extern "C" void sub_DllField_0007CD68(u32 *self, s32 force, s32 fade)
{
    u16 *flag = sub_DllField_00000A38(*(u8 **)*(u8 **)(self[0xb] + 0x1c) + 0x13140, 0x4049);
    if (*flag != 0 && force != 0) {
        return;
    }
    u8 *obj = sub_DllField_00004230(self[0]);
    Vec3 pos = *(Vec3 *)(obj + 0x88);
    u32 res;
    if (*(u32 *)(obj + 0x9c) == 0 || (res = sub_DllField_00000B30(*(u32 *)(obj + 0x9c), 0)) == 0) {
        sub_DllField_00000330(0, 0, 0);
        return;
    }
    u32 a = sub_DllField_00000B40(res);
    u32 b = sub_DllField_00002480(res);
    Vec3Init dir(0.0f, 0.0f, 0.0f);
    s32 mtx[14];
    u32 cam = *(u32 *)(self[6] + 0xc);
    Calc(mtx, self);
    sub_DllField_00000D08(cam, mtx);
    sub_DllField_0008345C(mtx, &dir, &dir.z);
    u32 tgt = *(u32 *)(*(u8 **)(self[0xb] + 0x1c) + 0x24);
    sub_DllField_000042A8(tgt, a, b);
    sub_DllField_000042B0(tgt, &pos, &dir);
    if (fade != 0) {
        sub_DllField_000042B8(tgt, 0.75f);
    }
}
