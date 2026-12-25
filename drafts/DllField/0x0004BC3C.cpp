//@flags: fpreg
//! DllField:0x0004BC3C sub_DllField_0004BC3C
#include "types.h"
#include "Vec3.h"
extern "C" u8 *sub_DllField_00001048();
extern "C" u32 sub_DllField_0008C078(u8 *obj);
extern "C" void sub_DllField_0008F6EC(s32 *dst, u32 a, u8 *b);
extern "C" void sub_DllField_00090314(s32 *dst, u32 a, u8 *b);
extern "C" void sub_DllField_0007F470(s32 *dst, const Vec3 *v);
extern "C" void sub_DllField_0008F630(s32 *dst, s32 *src);
extern "C" void sub_DllField_0007F348(s32 *obj);
extern "C" s32 sub_DllField_000016D0(u32 obj, s32 *a, u32 b, u32 c, f32 x, f32 y, f32 z);
extern "C" s32 sub_DllField_000013E8();
extern "C" s32 sub_DllField_0004BC3C(s32 arg0, s32 *arg1)
{
    s32 n = arg1[2];
    s32 a, b;
    f32 limit, fn;
    limit = 9.0f;
    bool open = arg1[4] != 0;
    fn = (f32)n;
    a = arg1[1];
    b = arg1[3];
    if (open) {
        limit = 3.4028235e38f;
    }
    u8 *ctx = *(u8 **)(*(u8 **)(sub_DllField_00001048() + 0xc) + 0x48);
    u32 h = sub_DllField_0008C078(ctx);
    u8 *sub = *(u8 **)(ctx + 0x10c);
    u8 *sub_s = sub;
    s32 ret = -1;
    u32 key = *(u32 *)(sub_s + 0x7c);
    s32 tmp[14];
    s32 work[14];
    Vec3Init pos((f32)a, (f32)(n / 18), (f32)b);
    sub_DllField_0008F6EC(work, key, sub_s);
    sub_DllField_00090314(tmp, key, sub);
    sub_DllField_0007F470(work, &pos);
    sub_DllField_0008F630(work, tmp);
    sub_DllField_0007F348(tmp);
    if (sub_DllField_000016D0(h, tmp, 0, 0, fn, limit, 259.2f) != 0) {
        ret = sub_DllField_000013E8();
    }
    return ret;
}
