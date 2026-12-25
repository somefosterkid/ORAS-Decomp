//! 0x003A9A70 sub_main_003A9A70
#include "types.h"
#include "main/Unk_main_HeapBlock.h"
#include "main/Unk_main_LockedObj58.h"
#include "main/sub_main_00201A24.h"
#include "Unk_main_vtable_005DE4AC.h"

extern "C" void sub_main_003A9A70(Unk_main_vtable_005DE4AC *self, u8 *p, u32 size) {
    Unk_main_LockedObj58 *obj = static_cast<Unk_main_LockedObj58 *>(self->m_1c);
    u16 offset = reinterpret_cast<const Unk_main_HeapBlock *>(p)[-1].m_4;
    nn::nex::RecursiveMutex *mutex = &obj->m_58;  // needed for the match
    u8 *block = p - offset;
    u32 total = offset + size;
    nn::nex::Unk_ScopedRecursiveMutexLock lock(mutex);
    sub_main_00201A24(obj, block, total);
}
