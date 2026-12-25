//@flags: fpreg
//! DllField:0x00062684 sub_DllField_00062684
#include "types.h"
#include "Vec3.h"
extern "C" void sub_DllField_00000420(u32 a, u32 b, u32 c);
extern "C" u8 *sub_DllField_00001048(void);
extern "C" void sub_DllField_00002940(u8 *);
extern "C" void sub_DllField_00002B80(u8 *mgr, u32 id, const Vec3 *pos, u32 dir, s32 a, s32 b, bool c, s32 d, s32 e, s32 f);
extern "C" s32 sub_DllField_00003620(u8 *map, u8 *obj, Vec3 *pos);
//! DllField:0x00062684 sub_DllField_00062684
extern "C" u32 sub_DllField_00062684(u8 *work, u8 *args)
{
    u8 *ctx = sub_DllField_00001048();
    u8 *mgr = *(u8 **)(ctx + 0xc);
    u8 *obj = *(u8 **)(mgr + 0x48);
    u32 dir = *(u32 *)(args + 0x10) & 0xff;
    s32 gx = *(s32 *)(args + 8);
    s32 flag = *(s32 *)(args + 4);
    u8 *map = *(u8 **)(mgr + 0x1c);
    s32 gz = *(s32 *)(args + 0xc);
    u32 id = *(u16 *)(obj + 0xf0);
    Vec3Init pos(0.0f, 0.0f, 0.0f);
    if (gx < 0 || gz < 0) {
        if (sub_DllField_00003620(map, obj, &pos) == 0) {
            sub_DllField_00000420(0, 0, 0);
        }
        pos.z += 18.0f;
        dir = 0;
    } else {
        f32 fx = (f32)gx * 18.0f;
        s32 gz_in = gz;
        {
            f32 fx_in = fx;
            f32 k = 9.0f;
            pos.x = fx_in + k;
        }
        f32 fz = (f32)gz_in * 18.0f;
        f32 fz_t36 = fz;
        pos.z = fz_t36 + 9.0f;
    }
    sub_DllField_00002B80(mgr, id, &pos, dir, 0, 0, flag != 0, 1, 0, 1);
    sub_DllField_00002940(ctx);
    return 0;
}
