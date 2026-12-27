//@flags: fpreg
//! DllField:0x00028FF8 sub_DllField_00028FF8
#include "types.h"
#include "MathTypes.h"
#include "Vec3Val.h"
#include "NwMath.h"
#include "DllField/Unk_DllField_vtable_00107604.h"

extern "C" void sub_DllField_00001918(Unk_DllField_vtable_00107604 *self, Vec3 *pos, Vec3 *target);
extern "C" void sub_DllField_00001920(Unk_DllField_vtable_00107604 *self, Vec4 *out);
extern "C" s32 sub_DllField_00001928(Unk_sub_main_00484954 *anims, Mtx34 *view, Vec3 *pos, Vec3 *target, Vec4 *arg4);
extern "C" void sub_DllField_000892FC(Unk_DllField_vtable_00107604 *self, const Mtx34 *view, f32 t);
extern "C" s32 sub_DllField_0002C120(FieldWave *wave, Vec3 *out);
extern "C" void sub_DllField_00000ED0(Unk_DllField_vtable_00107604 *self, const Vec3 *pos);
extern "C" void sub_DllField_00000ED8(Unk_DllField_vtable_00107604 *self, const Vec3 *target);

static __forceinline void SetPosTarget(Unk_DllField_vtable_00107604 *self, const Vec3 &pos, const Vec3 &target) {
    sub_DllField_00000ED0(self, &pos);
    sub_DllField_00000ED8(self, &target);
}

static __forceinline Vec3Val AddVV(const Vec3 &a, const Vec3 &b) { return Vec3Val(a.x + b.x, a.y + b.y, a.z + b.z); }
static __forceinline Vec3Val AddVC(const Vec3 &a, const Vec3 &b) { Vec3Val r = AddVV(a, b); return r; }
static __forceinline void SetRRP(Unk_DllField_vtable_00107604 *self, const Vec3 & pos, const Vec3 & target) { const Vec3 *t = &target; sub_DllField_00000ED0(self, &pos); sub_DllField_00000ED8(self, t); }
extern "C" void sub_DllField_00028FF8(Unk_DllField_vtable_00107604 *self) {
    Vec3 pos;
    Vec3 target;
    Vec4 rot;
    Mtx34 view;
    sub_DllField_00001918(self, &pos, &target);
    sub_DllField_00001920(self, &rot);
    if (sub_DllField_00001928(&self->m_2d4, &view, &pos, &target, &rot) != 0) {
        sub_DllField_000892FC(self, &view, self->m_e0);
    }
    Vec3 off;
    s32 h0 = sub_DllField_0002C120(&self->m_34c, &off);
    if (h0 != 0) {
        sub_DllField_00001918(self, &pos, &target);
        const Vec3 &newPos = AddVC(pos, off);
        const Vec3 &newTarget = AddVC(target, off);
        SetRRP(self, newPos, newTarget);
    }
}
