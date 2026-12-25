//@flags: fpreg
//! DllBattle:0x00036A78 sub_DllBattle_00036A78
#include "DllBattle/Unk_DllBattle_00036A78.h"

extern "C" void sub_DllBattle_00036A78(Unk_DllBattle_00036A78* self) {
    if (!self->m_4) {
        return;
    }
    Unk_DllBattle_00036A78_Reader reader;
    sub_DllBattle_00000CF0(&reader);
    sub_DllBattle_00000CF8(self->m_8, 5, 0, &reader);
    if (self->m_188 != -1) {
        Vec3 v;
        u32 hasX, hasY, hasZ;
        sub_DllBattle_00000D58(&reader, &v, self->m_188, &hasX, self->m_1B0, &hasY, &hasZ);
        if (hasX) {
            self->m_170.x = v.x;
        }
        if (hasY) {
            self->m_170.y = v.y;
        }
        if (hasZ) {
            self->m_170.z = v.z;
        }
    }
    if (self->m_18C != -1) {
        Vec3 v;
        u32 hasX, hasY, hasZ;
        sub_DllBattle_00000D60(&reader, &v, self->m_18C, &hasX, self->m_1B0, &hasY, &hasZ);
        if (hasX) {
            self->m_17C.x = v.x;
        }
        if (hasY) {
            self->m_17C.y = v.y;
        }
        if (hasZ) {
            self->m_17C.z = v.z;
        }
    }
    if (self->m_190 != -1) {
        sub_DllBattle_00000D68(&reader, self->m_190, 0, self->m_1B0);
        sub_DllBattle_00000D70(&self->m_C);
    }
    if (self->m_194 != -1) {
        Vec3 v;
        u32 hasX, hasY, hasZ;
        sub_DllBattle_00000D60(&reader, &v, self->m_194, &hasX, self->m_1B0, &hasY, &hasZ);
        if (hasX) {
            self->m_164.x = v.x;
        }
        if (hasY) {
            self->m_164.y = v.y;
        }
        if (hasZ) {
            self->m_164.z = v.z;
        }
    }
    if (self->m_198 != -1) {
        u32 hasZ;
        Vec3 v;
        Vec3 current;
        u32 hasY, hasX;
        sub_DllBattle_00000D60(&reader, &v, self->m_198, &hasX, self->m_1B0, &hasY, &hasZ);
        sub_DllBattle_00000D78(&self->m_C, &current);
        if (hasX) {
            current.x = v.x;
        }
        if (hasY) {
            current.y = v.y;
        }
        if (hasZ) {
            current.z = v.z;
        }
        sub_DllBattle_00000D80(&self->m_C, &current);
    }
    if (self->m_19C != -1) {
        sub_DllBattle_00000D68(&reader, self->m_19C, 0, self->m_1B0);
    }
    if (self->m_1A0 != -1) {
        sub_DllBattle_00000D68(&reader, self->m_1A0, 0, self->m_1B0);
    }
    if (self->m_1A4 != -1) {
        sub_DllBattle_00000D68(&reader, self->m_1A4, 0, self->m_1B0);
        sub_DllBattle_00000C48(&self->m_C);
    }
    self->m_14C = self->m_170;
    self->m_158 = self->m_17C;
    self->Place(self->m_14C, self->m_200);
    const Unk_DllBattle_00036A78_Mirror& mirror = self->m_200;
    sub_DllBattle_00000D88(&self->m_C, &self->m_14C);
    if (self->m_1C0) {
        self->m_1C0->vf39(self->m_1C4, &self->m_158, 0);
    } else {
        self->Place(self->m_158, mirror);
    }
    sub_DllBattle_00000D90(&self->m_C, &self->m_158);
    if (sub_DllBattle_00000D30(&self->m_C) == 1) {
        Vec3 scale = self->m_164;
        if (mirror.m_scale) {
            scale.x = -scale.x;
            scale.z = -scale.z;
        }
        sub_DllBattle_00000D98(&self->m_C, &scale);
    }
    self->m_1B0 += self->m_1B8;
    if (self->m_1B4 <= self->m_1B0) {
        if (self->m_1BC) {
            self->m_1B0 -= self->m_1B4;
        } else {
            self->m_1B0 = self->m_1B4;
        }
    }
    sub_DllBattle_00000D50(&reader);
}
