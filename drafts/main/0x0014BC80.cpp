//! 0x0014BC80 sub_main_0014BC80
#include "Unk_main_00167878.h"

inline void Apply(Unk_main_00167878Target *t, int idx, const Unk_Vec4f &src, Unk_main_00167878Res *res) { Unk_Vec4f c; c = src; sub_main_00167878(t, idx, &c, res); }
extern "C" void sub_main_0014BC80(Unk_main_0014BC80Obj *self, Unk_main_00167878Target *target, int a2) {
    Apply(target, 1, self->m_34, a2 != 0 ? self->m_54 : 0);
}
