//@flags: fpreg
//! 0x004D6114 sub_main_004D6114
#include "types.h"
#include "Vec3.h"
extern "C" u8 *sub_main_004D5D90(void *self, u32 id, u32 group);
static inline Vec3 VSub(const Vec3 &a, const Vec3 &b) { Vec3 r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return r; }
extern "C" bool sub_main_004D6114(void *self, Vec3 *out, const u32 *link) {
    Vec3 *out_l = out;
    void *self_l = self;
    const u8 *a = sub_main_004D5D90(self_l, link[2], link[1]);
    const u8 *b = sub_main_004D5D90(self, link[3], link[1]);
    if (a == 0 || b == 0) {
        return false;
    }
    Vec3Init pa(((const Vec3 &) (*(const Vec3 *)(a + 0x10))).x, ((const Vec3 &) (*(const Vec3 *)(a + 0x10))).y, ((const Vec3 &) (*(const Vec3 *)(a + 0x10))).z);
    Vec3Init pb(((const Vec3 &) (*(const Vec3 *)(b + 0x10))).x, ((const Vec3 &) (*(const Vec3 *)(b + 0x10))).y, ((const Vec3 &) (*(const Vec3 *)(b + 0x10))).z);
    f32 dz = pb.z - pa.z;
    f32 dy = pb.y - pa.y;
    out->x = ((f32) (pb.x - pa.x));
    out_l->y = dy;
    out_l->z = dz;
    return true;
}
