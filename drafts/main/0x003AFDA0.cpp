//@flags: fpreg
//! 0x003AFDA0 sub_main_003AFDA0
#include "types.h"
#include "main/Unk_main_Spring_003AFDA0.h"

static __forceinline void Add_003AFDA0(Unk_main_Vec3_003AFDA0 &out, Unk_main_Vec3_003AFDA0 a, const Unk_main_Vec3_003AFDA0 &b) {
    f32 x = a.x + b.x;
    f32 y = a.y + b.y;
    out.x = x;
    f32 z = a.z + b.z;
    out.y = y;
    out.z = z;
}

static __forceinline void Part1(Unk_main_Spring_003AFDA0 *obj1, f32 val_1) { obj1 -> m_c *= val_1 ; }
static inline void Part_sub_main_003AFDA0(Unk_main_Vec3_003AFDA0 force, Unk_main_Spring_003AFDA0 *self_in) {
    force.y -= self_in->m_30;
    force /= self_in->m_2c;
    self_in->m_c += force;
    Part1(self_in, self_in->m_24);
}
extern "C" void sub_main_003AFDA0(Unk_main_Spring_003AFDA0 *self, const Unk_main_Vec3_003AFDA0 *target) {
    Unk_main_Vec3_003AFDA0 goal;
    Add_003AFDA0(goal, *target, self->m_18);
    goal.y += self->m_34;
    Unk_main_Vec3_003AFDA0 force = goal - self->m_0;
    Unk_main_Spring_003AFDA0 * self_in_2 = self;
    force *= self_in_2->m_28;
    Unk_main_Spring_003AFDA0 * self_in = self_in_2;
    Part_sub_main_003AFDA0(force, self_in);
    self_in->m_0 += self_in->m_c;
}
