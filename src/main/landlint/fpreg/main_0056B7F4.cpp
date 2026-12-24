//@flags: fpreg
#include "types.h"
#include "Unk_IdList_0040E050.h"

static __forceinline void Release(Unk_IdList_0040E050 *list)
{
    if (list->m_10 != 0) {
        for (u32 i = 0; i < list->Size(); ++i) {
            Unk_Destroy_0040E050(&list->m_10[i]);
        }
        Unk_Free_0040E050(list->m_10);
        list->m_14 = 0;
        list->m_10 = 0;
        list->h.m_8 = 0;
    }
}

static __forceinline u32 *Assign(Unk_IdList_0040E050 *list, u32 *data, u32 count, u32 capacity)
{
    list->h.m_8 = capacity;
    list->m_10 = data;
    return data + count;
}

//! 0x0056B7F4 sub_main_0056B7F4
extern "C" void sub_main_0056B7F4(Unk_IdList_0040E050 *list, u32 n)
{
    u32 capacity = list->h.m_4 + n;
    if (list->h.m_4 < list->m_C && capacity < list->m_C) {
        capacity = list->m_C;
    }
    u32 *end;
    if (list->h.m_8 != capacity) {
    u32 *data = 0;
    u32 count = 0;
    if (capacity != 0) {
        data = static_cast<u32 *>((*sub_0040B000())->Alloc(capacity * 4, 0x20));
        count = n >= list->Size() ? list->Size() : n;
        for (u32 i = 0; i < count; ++i) {
            data[i] = list->m_10[i];
        }
    }
    Release(list);
    end = Assign(list, data, count, capacity);
    } else {
        end = list->m_10 + n;
    }
    list->m_14 = end;
}
