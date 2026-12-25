//! 0x003BD4F0 _ZN17Unk_main_003BD4F012sub_003BD4F0EP13Unk_main_Heap
#include "main/Unk_main_003BD4F0.h"

static inline Unk_sub_003BBB90* Create(Unk_main_Heap* heap, const void* table, u32 handle)
{
    return new (heap) Unk_main_003BD4F0_Service(heap, table, handle);
}

static inline u32 Open(const char* name)
{
    u32 handle;
    s32 result = sub_0017E28C(&handle, name);
    const u32 failed = static_cast<u32>(result) >> 31;
    if (failed) {
        sub_0016037C(result);
    }
    return handle;
}

void Unk_main_003BD4F0::sub_003BD4F0(Unk_main_Heap* heap)
{
    Unk_main_Heap* heap_l = heap;
    m_service = Create(heap_l, &data_00617280, Open(data_005B9778[0]));
    m_list.sub_001FBDEC(m_service);
}
