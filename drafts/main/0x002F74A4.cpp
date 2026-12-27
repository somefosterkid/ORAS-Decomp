//! 0x002F74A4 sub_main_002F74A4
#include "types.h"
#include "main/Unk_main_002F74A4_Table.h"
#include "nw_gfx_SceneNode_g6t888.h"

static __forceinline Unk_main_002F74A4_Table *CreateFixed(Unk_main_002F74A4_Allocator *allocator, u32 kind) {
    Unk_main_002F74A4_Allocator * allocator_in = allocator;
    void *memory = allocator_in->Alloc(sizeof(Unk_main_002F74A4_Table), 4);
    if (memory) {
        return new (memory) Unk_main_002F74A4_Table(allocator_in, 0, 0, kind);
    }
    return 0;
}
static __forceinline Unk_main_002F74A4_Table * CreateFixedVia(Unk_main_002F74A4_Allocator *allocator, const u32 &kind) {
    return CreateFixed(allocator, kind);
}


static __forceinline Unk_main_002F74A4_Table *CreateGrowable(Unk_main_002F74A4_Allocator *allocator, u32 count) {
    if (count == 0) {
        return CreateFixedVia(allocator, 0);
    }
    void *memory = allocator->Alloc(sizeof(Unk_main_002F74A4_Table), 4);
    if (memory) {
        void **buffer = static_cast<void **>(allocator->Alloc(count * sizeof(void *), 4));
        if (buffer) {
            return new (memory) Unk_main_002F74A4_Table(allocator, buffer, count, 0);
        }
        allocator->Free(memory);
    }
    return 0;
}

extern "C" u32 sub_main_002F74A4(Unk_main_002F74A4_Owner *self, Unk_main_002F74A4_Allocator *allocator) {
    u32 result;
    Unk_main_002F74A4_Table *table;
    nw::gfx::Result result_n;
  Unk_main_002F74A4_Owner * self_l = self;
  Unk_main_002F74A4_Allocator * allocator_l = allocator;
    result = 0;
    table = (self_l->m_138) ? CreateGrowable(allocator_l, self_l->m_13c) : CreateFixedVia(allocator_l, 1);
    if (!table) {
        result |= 0x80000000;
    }
    Unk_main_002F74A4_Table *table_s = table;
    self_l->m_130 = table_s;
    return result;
}
