//@flags: fpreg
//! DllBattle:0x0007F754 sub_DllBattle_0007F754
#include "types.h"
#include "Vec3.h"
struct BtlEffect {
    virtual ~BtlEffect();
    virtual void Slot08();
    virtual const f32 *GetAngle();
    u8 pad[0x14];
    u8 m18;
};
extern "C" void sub_DllBattle_00000E08(u8 *list, void *item);
extern "C" void sub_DllBattle_0007413C(f32 angle, f32 *x, f32 *z);
static inline Vec3 GetVec(Vec3 p) { Vec3 r; r.x = p.x; r.y = p.y; r.z = p.z; return r; }
static inline void Part_sub_DllBattle_0007F754(void *self, u8 *obj_l, u8 *obj_l_t63) {
    BtlEffect *e = *(BtlEffect **)(obj_l_t63 + 0x1c);
    if (e->m18 == 0) {
    } else {
        delete e;
        u8 *list = *(u8 **)(obj_l + 4);
        sub_DllBattle_00000E08(list + 4, self);
        *(s32 *)(list + 0x3c) -= 1;
    }
}
//! DllBattle:0x0007F754 sub_DllBattle_0007F754
extern "C" void sub_DllBattle_0007F754(void *self, u8 *obj)
{
    u8* obj_c80 = obj;
    int k64 = 1;
    u8 * obj_l = obj_c80;
    u8 * obj_l_t59 = obj_l;
    f32 ang = *(*(BtlEffect **)(obj_l_t59 + 0x1c))->GetAngle();
    Vec3Init v(0.0f, *(f32 *)(obj_l + 0x14), *(f32 *)(obj_l + 0x18));
    sub_DllBattle_0007413C(ang, &v.x, &v.z);
    v.x += *(f32 *)(obj_l + 8);
    v.z += *(f32 *)(obj_l + 0x10);
    u8 *dst = *(u8 **)obj_l;
    *(Vec3 *)(dst + 0x208) = GetVec(v);
    Vec3 * h0 = (Vec3 *)(dst + 0x208);
    u8 * obj_l_t52 = obj_l;
    *h0 = GetVec(*(const Vec3 *)(obj_l_t52 + 8));
    dst[0x250] = k64;
    u8 * obj_l_t63 = obj_l;
    Part_sub_DllBattle_0007F754(self, obj_l, obj_l_t63);
}
