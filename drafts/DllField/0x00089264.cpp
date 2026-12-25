//@flags: fpreg
//! DllField:0x00089264 sub_DllField_00089264
#include "types.h"
#include "Vec3.h"
extern "C" s32 sub_DllField_00000ED0(u8 *, Vec3 *);
extern "C" s32 sub_DllField_00000ED8(u8 *, Vec3 *);
extern "C" s32 sub_DllField_00000EE0(u8 *, const Vec3 &);
extern "C" s32 sub_DllField_000DA154(u8 *, const Vec3 *, Vec3 *);
static inline Vec3 VAdd(Vec3 a, const Vec3 &b) { Vec3 r; r.x = a.x + b.x; r.y = a.y + b.y; r.z = a.z + b.z; return r; }
static __forceinline void Call1(u8 * a0, const Vec3 * a1, Vec3 * const &a2) { sub_DllField_000DA154(a0, a1, a2); }
extern "C" void sub_DllField_00089264(u8 *self)
{
    Vec3 eye = VAdd(*(const Vec3 *)(self + 0xbc), *(const Vec3 *)(self + 0xc8));
    Vec3 at;
    const Vec3 * arg1_1 = (const Vec3 *)(self + 0xbc);
    Call1(self, arg1_1, &at);
    sub_DllField_00000ED8(self, &eye);
    sub_DllField_00000ED0(self, &at);
    sub_DllField_00000EE0(self, Vec3Init(0.0f, 1.0f, 0.0f));
    self[0x140] = 1;
}
