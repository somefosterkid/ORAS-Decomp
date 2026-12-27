//@flags: fpreg
//! 0x004D6114 sub_main_004D6114
#include "types.h"
#include "Vec3.h"
extern "C" u8 *sub_main_004D5D90(void *self, u32 id, u32 group);
extern "C" bool sub_main_004D6114(void *self, Vec3 *out, const u32 *link) {
    void *self_c = self;
    Vec3 *out_c = out;
    const u8 *a = sub_main_004D5D90(self_c, link[2], link[1]);
    const u8 *b = sub_main_004D5D90(self_c, link[3], link[1]);
    if (a == 0 || b == 0) {
        return false;
    }
    Vec3Init pa(((const Vec3 &) (*(const Vec3 *)(a + 0x10))).x, ((const Vec3 &) (*(const Vec3 *)(a + 0x10))).y, ((const Vec3 &) (*(const Vec3 *)(a + 0x10))).z);
    Vec3 *out_in = out_c;
    Vec3Init pb(((const Vec3 &) (*(const Vec3 *)(b + 0x10))).x, ((const Vec3 &) (*(const Vec3 *)(b + 0x10))).y, ((const Vec3 &) (*(const Vec3 *)(b + 0x10))).z);
    f32 dy = pb.y - pa.y;
    f32 dz = pb.z - pa.z;
    out_in->x = ((f32) (pb.x - pa.x));
    out_in->y = dy;
    out_in->z = dz;
    return true;
}
