//@flags: fpreg
//! 0x003A9964 sub_main_003A9964
#include "main/Unk_main_LockedObj58.h"
#include "Unk_main_vtable_005DE4AC.h"
extern "C" void *sub_main_001709C4(Unk_main_LockedObj58 *obj, u32 a, u32 b, u32 c, u32 d, u32 e);
static __forceinline void *Alloc(u32 a, u32 b, u32 c, u32 d, u32 e, Unk_main_LockedObj58 *obj) {
    nn::nex::Unk_ScopedRecursiveMutexLock lock(&obj->m_58);
    return sub_main_001709C4(obj, a, b, c, d, e);
}
extern "C" void *sub_main_003A9964(Unk_main_vtable_005DE4AC *self, u32 a, u32 b) {
    return Alloc(a, b, 0, 0, 0, static_cast<Unk_main_LockedObj58 *>(self->m_1c));
}
