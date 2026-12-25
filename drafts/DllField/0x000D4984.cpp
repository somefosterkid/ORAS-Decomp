//@flags: fpreg
//! DllField:0x000D4984 sub_DllField_000D4984
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_00001300_Obj.h"
#include "DllField/FieldAnimStep.h"

extern "C" s32 sub_DllField_000021A0(s32);
extern "C" void sub_DllField_00069524(FieldAnimStep *, int);
extern "C" void sub_DllField_0006940C(FieldAnimStep *, s32, f32);
extern "C" void sub_DllField_000693CC(FieldAnimStep *, f32, f32);
extern "C" void sub_DllField_000694E4(FieldAnimStep *, f32, f32);
extern "C" void sub_DllField_00073FD0(Vec3 *, FieldAnimStep *, s32, s32);

static __forceinline u8 Div3(u8 n) {
    return n / 3;
}
static __forceinline bool InRange(f32 x, const bool &yes, const bool &no) {
    return x >= -140.0f && x < 140.0f ? yes : no;
}
static __forceinline void Start(FieldAnimStep *self, f32 x, f32 y) {
    self->m_134 = x;
    self->m_138 = y;
    Unk_DllField_00001300_Obj *obj = sub_DllField_00001300(self->m_98, 0);
    self->m_13d = Div3(obj->m_b6 & 0xF);
    sub_DllField_00069524(self, 1);
    sub_DllField_000694E4(self, 0.0f, 15.0f);
}

static __forceinline s32 Finish(FieldAnimStep *self) {
    if (self->m_13c == 0) {
        sub_DllField_0006940C(self, 0, -self->m_138);
    }
    sub_DllField_00069524(self, self->m_13d);
    sub_DllField_000694E4(self, 0.0f, 0.0f);
    self->m_12A = 0;
    self->m_12C = 0;
    return 0;
}

static __forceinline Vec3 Position(FieldAnimStep *self) {
    Vec3 pos;
    sub_DllField_00073FD0(&pos, self, 0, 8);
    return pos;
}

extern "C" s32 sub_DllField_000D4984(FieldAnimStep *self) {
    if (self->m_12A == 0) {
        sub_DllField_000699C4(self, 0);
        s32 kind = sub_DllField_000021A0(self->m_dc->m_c);
        if (kind == 2 || kind == 4 || kind == 6) {
            Start(self, 4.0f, -36.0f);
        } else if (kind == 3 || kind == 5 || kind == 7) {
            Start(self, -4.0f, 36.0f);
        } else {
            Finish(self);
            return 0;
        }
        f32 step = self->m_134;
        Vec3 next;
        Vec3 * arg1_0 = &next;
        sub_DllField_00073FD0(arg1_0, self, 0, 8);
        next.x += step;
        bool inside = InRange(next.x, true, false);
        self->m_13c = inside;
        if (!inside) {
            self->m_134 = 2.0f;
            sub_DllField_0006940C(self, 0, self->m_138);
        }
        self->m_12C = true;
    }
    if (self->m_12A == 0xA) {
        Finish(self);
        return 0;
    }
    if (self->m_13c == 1) {
        f32 step = self->m_134;
        Vec3 next;
        sub_DllField_00073FD0(&next, self, 0, 8);
        s32 hit = 0;
        next.x += step;
        if (next.x < -140.0f) {
            hit = 1;
            next.x = -140.0f;
        } else if (!(next.x < 140.0f)) {
            hit = 1;
            next.x = 140.0f;
        }
        Vec3 *pos = &next;
        Unk_DllField_00001300_Obj *obj = sub_DllField_00001300(self->m_98, 8);
        sub_DllField_000735FC(obj, pos);
        s32 arg2_1 = hit;
        sub_DllField_0006940C(self, arg2_1, self->m_138);
    } else if (!(self->m_12A & 1)) {
        self->m_134 = -self->m_134;
        sub_DllField_000694E4(self, self->m_134, 15.0f);
        sub_DllField_000693CC(self, self->m_134, 0.0f);
    }
    self->m_12A++;
    return 1;
}
