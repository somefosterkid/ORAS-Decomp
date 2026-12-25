//@flags: fpreg
//! DllField:0x00008E74 sub_DllField_00008E74
#include "types.h"
#include "DllField/Unk_DllField_Pool_00008E74.h"

struct Unk_FieldUnit_0016BD7C;

extern "C" __softfp Unk_DllField_Quad_00008E74 sub_DllField_000005A0(Unk_FieldUnit_0016BD7C *unit);
extern "C" void sub_DllField_000005A8(Unk_DList *list, Unk_DNode *before, Unk_DNode *node);
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" void sub_DllField_000093B0(Unk_DllField_vtable_00106C58 *self);

static __forceinline void Add(Unk_DllField_Pool_00008E74 *pool, const Unk_DllField_Quad_00008E74 &value)
{
    u8 zero = 0;
    u8 one = 1;
    for (u32 i = 0; i < 200; i++) {
        if (!pool->m_store.m_used[i]) {
            Unk_DllField_PoolEntry_00008E74 *entry = &pool->m_store.m_entries[i];
            entry->m_index = i;
            u8 zero = 0;
            entry->m_4 = zero;
            entry->m_5 = one;
              f32 v0 = value.m_0;
              f32 v4 = value.m_4;
              f32 v8 = value.m_8;
              f32 vC = value.m_C;
              entry->m_value.m_0 = v0;
              entry->m_value.m_4 = v4;
              entry->m_value.m_8 = v8;
            entry->m_value.m_C = value.m_C;
            sub_DllField_000005A8(&pool->m_list, &pool->m_head, &entry->m_node);
            pool->m_store.m_used[i] = one;
            return;
        }
    }
    sub_DllField_00000330(0, 0, 0);
}

extern "C" void sub_DllField_00008E74(Unk_DllField_vtable_00106C58 *self, Unk_FieldUnit_0016BD7C *unit)
{
    if (self->m_4 && !self->m_30) {
        Unk_DllField_Pool_00008E74 *pool = reinterpret_cast<Unk_DllField_Pool_00008E74 *>(self->m_28);
        Add(pool, sub_DllField_000005A0(unit));
        sub_DllField_000093B0(self);
    }
}
