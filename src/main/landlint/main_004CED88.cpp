//! 0x004CED88 sub_main_004CED88
#include "types.h"
#include "Unk_main_vtable_005DE1A0.h"

extern const Unk_main_Rtti data_0062B140;
extern const Unk_main_Rtti data_0062AFD4;

static __forceinline bool IsKindOf(const Unk_main_Rtti *type, const Unk_main_Rtti *target)
{
    do {
        if (type == target) {
            return true;
        }
        type = type->m_parent;
    } while (type != 0);
    return false;
}

static __forceinline Unk_main_Tween *Cast(Unk_main_Owner *owner, const Unk_main_Rtti *target, Unk_main_Tween *fail)
{
    return owner != 0 && IsKindOf(owner->GetRtti(), target) ? static_cast<Unk_main_Tween *>(owner) : fail;
}
extern "C" f32 sub_main_004CED88(Unk_main_vtable_005DE1A0 *self)
{
    f32 result = 0.0f;
    Unk_main_Tween *none = 0;
    switch (self->m_state) {
    case 0:
    case 3:
    case 4:
        break;
    case 1:
        result = Cast(self->m_owner, &data_0062B140, none)->m_cur;
        break;
    case 2:
        result = Cast(self->m_owner, &data_0062AFD4, none)->m_cur;
        break;
    }
    return result;
}
