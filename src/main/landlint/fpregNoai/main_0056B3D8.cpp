//@flags: fpregNoai
//! 0x0056B3D8 sub_main_0056B3D8
#include "types.h"
#include "Unk_PairArray_004E56B0_Grow.h"

// used once here and not forced: forced, the compiler knows the list is empty and drops the game's count loop
static inline void Release(Unk_PairArray_004E56B0 *list)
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

extern "C" void sub_main_0056B3D8(Unk_PairArray_004E56B0 *list)
{
    if (list->m_8 - list->Size() >= static_cast<u32>(list->m_4) * 2) {
        if (list->Size() == 0 && static_cast<u32>(list->m_c) <= static_cast<u32>(list->m_4)) {
            Release(list);
        } else {
            sub_0056B474(list, list->Size());
        }
    }
}
