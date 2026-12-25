//@flags: O2
//! 0x0039F82C sub_main_0039F82C
#include "types.h"
#include "Unk_main_vtable_005DE1A0.h"
extern const Unk_main_Rtti data_0062B140;
extern const Unk_main_Rtti data_0062AFD4;
static __forceinline Unk_main_Tween *Cast(Unk_main_Owner *p, const Unk_main_Rtti *type, Unk_main_Tween *none) {
    if (p) {
        const Unk_main_Rtti *n = p->GetRtti();
        do {
            if (n == type) return static_cast<Unk_main_Tween *>(p);
            n = n->m_parent;
        } while (n);
    }
    return none;
}
extern "C" void sub_main_0039F82C(Unk_main_vtable_005DE1A0 *self, const Unk_main_vtable_005DE1A0 *src) {
    if (src) {
        if ((self->m_state == 1 || self->m_state == 2) && self->m_1e == src->m_state) {
            u32 value = src->m_20;
            Unk_main_Tween *none = 0;
            switch (self->m_state) {
            case 1:
                Cast(self->m_owner, &data_0062B140, none)->vf9(value);
                break;
            case 2:
                Cast(self->m_owner, &data_0062AFD4, none)->vf9(value);
                break;
            }
            *reinterpret_cast<u64 *>(&self->m_8) = *reinterpret_cast<const u64 *>(&src->m_8);
        }
        return;
    }
    self->vf20();
}
