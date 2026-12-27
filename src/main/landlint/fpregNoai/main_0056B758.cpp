//@flags: fpregNoai
//! 0x0056B758 sub_main_0056B758
#include "types.h"
#include "Unk_IdList_0040E050_Grow.h"

// used once here and not forced: forced, the compiler knows the list is empty and drops the game's count loop
static inline void Release(Unk_IdList_0040E050 *list)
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

extern "C" void sub_main_0056B758(Unk_IdList_0040E050 *list)
{
    if (list->h.m_8 - list->Size() >= list->h.m_4 * 2) {
        if (list->Size() == 0 && list->m_C <= list->h.m_4) {
            Release(list);
        } else {
            sub_0056B7F4(list, list->Size());
        }
    }
}
