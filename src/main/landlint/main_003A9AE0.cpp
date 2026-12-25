//! 0x003A9AE0 sub_main_003A9AE0
#include "main/Unk_main_HeapBlock.h"
#include "main/Unk_main_LockedObj58.h"
#include "Unk_main_vtable_005DE4AC.h"
static __forceinline s32 Release(Unk_main_LockedObj58 *obj, u8 *p, s32 kind)
{
    nn::nex::Unk_ScopedRecursiveMutexLock lock(&obj->m_58);
    return obj->Free(p, kind);
}
extern "C" s32 sub_main_003A9AE0(Unk_main_vtable_005DE4AC *self, u8 *p)
{
    Unk_main_LockedObj58 *obj = static_cast<Unk_main_LockedObj58 *>(self->m_1c);
    return Release(obj, p - reinterpret_cast<const Unk_main_HeapBlock *>(p)[-1].m_4, 1);
}
