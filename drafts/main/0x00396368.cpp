//@flags: fpreg
//! 0x00396368 sub_main_00396368
#include "types.h"
#include "Unk_ResObjectSlot_00396368.h"

extern "C" void sub_main_00149BE0(Unk_ResObjectRef_00396368 *ref);
extern "C" void sub_main_00149C4C(Unk_ResObjectRef_00396368 *ref);
extern "C" void sub_main_00149CE8(Unk_ResObjectRef_00396368 *ref);
extern "C" void sub_main_0030E474(Unk_ResObjectRef_00396368 *ref);

template <u32 kKind> inline Unk_ResObjectRef_00396368 CastTo(Unk_ResObject_00396368 *object) {
    Unk_ResObjectRef_00396368 ref;
    ref.m_Data = (kKind & ~object->m_TypeInfo) == 0 ? object : 0;
    return ref;
}

inline Unk_ResObject_00396368 *GetTarget(Unk_ResObject_00396368 *object) {
    if (object->m_TypeInfo == 0x20000004) {
        return nw::gfx::ResOffsetRef<Unk_ResObject_00396368>(&object->m_TargetOffset).m_Data;
    }
    return object;
}

extern "C" s32 sub_main_00396368(Unk_ResObjectSlot_00396368 *self)
{
    if (self->m_Handle.m_Owned != 0 && self->m_Handle.m_Object != 0) {
        Unk_ResObject_00396368 *object = self->m_Handle.m_Object;
        Unk_ResObject_00396368 *target = GetTarget(object);
        switch (target->m_TypeInfo) {
        case 0x20000011: {
            Unk_ResObjectRef_00396368 ref = CastTo<0x20000011>(object);
            sub_main_00149BE0(&ref);
            sub_main_00149C4C(&ref);
            break;
        }
        case 0x20000009: {
            Unk_ResObjectRef_00396368 ref = CastTo<0x20000009>(object);
            sub_main_00149BE0(&ref);
            sub_main_0030E474(&ref);
            break;
        }
        case 0x20000021: {
            Unk_ResObjectRef_00396368 ref = CastTo<0x20000021>(object);
            sub_main_00149BE0(&ref);
            sub_main_00149CE8(&ref);
            break;
        }
        }
    }
    self->m_Handle = Unk_ResObjectHandle_00396368();
    return 0;
}
