//! 0x003A9C34 sub_main_003A9C34
#include "types.h"
#include "main/Unk_main_LockedObj58.h"
#include "Unk_main_vtable_005DE4AC.h"
static inline s32 Query(Unk_main_vtable_005DE4AC *self, s32 kind) {
    Unk_main_LockedObj58 *obj = static_cast<Unk_main_LockedObj58 *>(self->m_1c);
    nn::nex::Unk_ScopedRecursiveMutexLock lock(&obj->m_58);
    return obj->IsKind(kind);
}
extern "C" s32 sub_main_003A9C34(Unk_main_vtable_005DE4AC *self) {
    return Query(self, 1);
}
