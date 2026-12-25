//@flags: fpreg
//! 0x003C8F44 sub_main_003C8F44
#include "types.h"
#include "main/Unk_main_003C8F44.h"

static __forceinline void Zero(Vec3 &v)
{
    v.x = 0.0f;
    v.y = 0.0f;
    v.z = 0.0f;
}

static __forceinline void ClearSlots(Unk_main_003C8F44 *self, u32 key)
{
    for (u32 j = 0; j < 32; ++j) {
        if (self->m_810[j].m_0 != 0 && *self->m_810[j].m_0->m_4 == key) {
            self->m_810[j].Clear();
        }
    }
}

static __forceinline void ResetEntry(Unk_main_003C8F44 *self, u32 i)
{
    self->m_8[i].m_4 = 0;
    self->m_8[i].m_0 = 0;
    Zero(self->m_8[i].m_8);
}

extern "C" void sub_main_003C8F44(Unk_main_003C8F44 *self, u32 id, u32 kind)
{
    u32 key = (u8)kind | (id << 8);
    for (u32 i = 0; i < self->m_4; ++i) {
        if (self->m_8[i].m_4 != 0 && *self->m_8[i].m_4 == key) {
            ClearSlots(self, key);
            ResetEntry(self, i);
        }
    }
}
