//@flags: fpregO2
//! 0x0039FD4C sub_main_0039FD4C //@flags: O2
#include "types.h"
#include "Unk_main_vtable_005DE1A0.h"
extern const Unk_main_Rtti data_0062B140;
extern const Unk_main_Rtti data_0062AFD4;
static inline Unk_main_Tween *Cast(Unk_main_Owner *p, const Unk_main_Rtti *type) {
    const int kNull = 0;
    if (p != kNull) {
        const Unk_main_Rtti *n = p->GetRtti();
        do {
            if (n == type) {
                return static_cast<Unk_main_Tween *>(p);
            }
            n = n->m_parent;
        } while (n != kNull);
    }
    return kNull;
}
static inline void Apply(Unk_main_Tween *p, f32 t) {
    f32 res = p->m_fn(p->m_from, p->m_to, t, p->m_ctx);
    float old = p->m_cur;
    p->m_cur = res;
    p->m_prev = old;
    p->m_dirty = 1;
}
extern "C" void sub_main_0039FD4C(Unk_main_vtable_005DE1A0 *self, f32 t) {
    switch (self->m_state) {
    case 1: {
        Unk_main_Tween *p = Cast(self->m_owner, &data_0062B140);
        Apply(p, t);
        break;
    }
    case 2: {
        Unk_main_Tween *p = Cast(self->m_owner, &data_0062AFD4);
        Apply(p, t);
        break;
    }
    case 0:
    case 3:
    case 4:
        break;
    }
}
