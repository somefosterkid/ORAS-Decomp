//@flags: fpreg
//! 0x0039F684 sub_main_0039F684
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

static __forceinline void StoreThenFlag(Unk_main_Tween *p, f32 value) {
    p->m_40 = value;
    if (value == 0.0f) {
        p->m_dirty = 1;
        p->vf8();
    }
}

extern "C" void sub_main_0039F684(Unk_main_vtable_005DE1A0 *self, f32 t) {
    switch (self->m_state) {
    case 1: {
        Unk_main_Tween *p = Cast(self->m_owner, &data_0062B140);
        StoreThenFlag(p, t);
        break;
    }
    case 2: {
        Unk_main_Tween *p = Cast(self->m_owner, &data_0062AFD4);
        StoreThenFlag(p, t);
        break;
    }
    case 0:
    case 3:
    case 4:
        break;
    }
}
