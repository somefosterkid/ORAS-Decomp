#ifndef INCLUDE_UNK_FILEENTRYLIST_00412418_GROW_H
#define INCLUDE_UNK_FILEENTRYLIST_00412418_GROW_H
// g6t8241: the grow method of Unk_FileEntryList_00412418 (0x0056B634) as the header template it was: its caller 0x0056B598
// ends in bl; pop, never in a tail call. The body is the matched one of 0x0056B634.
#include "Unk_FileEntryList_00412418.h"
#include "Unk_IdList_0040E050.h"

static __forceinline void Unk_GrowRelease_0056B634(Unk_FileEntryList_00412418 *list)
{
    if (list->m_10 != 0) {
        for (u32 i = 0; i < list->Size(); ++i) {
            Unk_Destroy_0040E050(&list->m_10[i]);
        }
        Unk_Free_0040E050(list->m_10);
        list->m_14 = 0;
        list->m_10 = 0;
        list->m_8 = 0;
    }
}

template <class List>
void sub_0056B634(List *list, u32 n)
{
    u32 capacity = list->m_4 + n;
    if (list->m_4 < list->m_C && capacity < list->m_C) {
        capacity = list->m_C;
    }
    Unk_FileEntry_00412418 *end;
    if (list->m_8 != capacity) {
        Unk_FileEntry_00412418 *data = 0;
        u32 count = 0;
        if (capacity != 0) {
            data = static_cast<Unk_FileEntry_00412418 *>((*sub_0040B000())->Alloc(capacity * sizeof(Unk_FileEntry_00412418), 0x20));
            count = n >= list->Size() ? list->Size() : n;
            if (count != 0) {
                for (u32 i = 0; i < count; ++i) {
                    data[i] = list->m_10[i];
                }
            }
        }
        Unk_GrowRelease_0056B634(list);
        list->m_8 = capacity;
        list->m_10 = data;
        end = data + count;
        list->m_14 = end;
    } else {
        end = list->m_10 + n;
        list->m_14 = end;
    }
}

#endif
