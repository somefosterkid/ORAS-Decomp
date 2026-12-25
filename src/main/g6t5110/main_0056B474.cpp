//@flags: fpreg
//! 0x0056B474 sub_main_0056B474
#include "types.h"
#include "Unk_IdList_0040E050.h"
#include "Unk_PairArray_004E56B0.h"

static __forceinline void Release(Unk_PairArray_004E56B0 *list)
{
    if (list->m_10 != 0) {
        for (u32 i = 0; i < static_cast<u32>(list->Size()); ++i) {
            Unk_Destroy_0040E050(&list->m_10[i]);
        }
        Unk_Free_0040E050(list->m_10);
        list->m_14 = 0;
        list->m_10 = 0;
        list->m_8 = 0;
    }
}

static __forceinline Unk_Pair_004E56B0 *Assign(Unk_PairArray_004E56B0 *list, Unk_Pair_004E56B0 *data, u32 count, u32 capacity)
{
    list->m_8 = capacity;
    list->m_10 = data;
    return data + count;
}

extern "C" void sub_main_0056B474(Unk_PairArray_004E56B0 *list, u32 n)
{
    u32 capacity = list->m_4 + n;
    if (static_cast<u32>(list->m_4) < static_cast<u32>(list->m_c) && capacity < static_cast<u32>(list->m_c)) {
        capacity = list->m_c;
    }
    Unk_Pair_004E56B0 *end;
    if (list->m_8 != capacity) {
        Unk_Pair_004E56B0 *data = 0;
        u32 count = 0;
        if (capacity != 0) {
            data = static_cast<Unk_Pair_004E56B0 *>((*sub_0040B000())->Alloc(capacity * sizeof(Unk_Pair_004E56B0), 0x20));
            count = n >= static_cast<u32>(list->Size()) ? list->Size() : n;
            for (u32 i = 0; i < count; ++i) {
                data[i].v = list->m_10[i].v;
            }
        }
        Release(list);
        end = Assign(list, data, count, capacity);
        list->m_14 = end;
    } else {
        end = list->m_10 + n;
        list->m_14 = end;
    }
}
