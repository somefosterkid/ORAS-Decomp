//@flags: O2
//! DllTitle:0x00012178 sub_DllTitle_00012178
#include "types.h"
#include "DllTitle/sub_DllTitle_00012178.h"
#include "DllTitle/Unk_DllTitle_FileTable.h"
#include "DllTitle/Unk_DllTitle_Os.h"
#include "DllTitle/sub_DllTitle_00000320.h"
#include "DllTitle/sub_DllTitle_00000328.h"
#include "DllTitle/sub_DllTitle_00000330.h"
#include "DllTitle/sub_DllTitle_00000338.h"
#include "DllTitle/sub_DllTitle_00000340.h"
#include "DllTitle/sub_DllTitle_00000348.h"
#include "DllTitle/sub_DllTitle_00000350.h"
#include "DllTitle/sub_DllTitle_00000208.h"

extern Unk_DllTitle_CriticalSection data_DllTitle_000000EC;
static __forceinline bool InRange(u32 i, u32 n) { return i < n; }

extern "C" void sub_DllTitle_00012178(s32 index)
{
    if (index < 0) {
        return;
    }
    if (!InRange(index, data_DllTitle_00022DA0.m_count)) {
        return;
    }
    {
        sub_DllTitle_00000180(&data_DllTitle_000000EC);
        Unk_DllTitle_FileSlot *slot = &data_DllTitle_00022DA0.m_slots[index];
        slot->m_68 = sub_DllTitle_00000320();
        sub_DllTitle_00000328(slot->m_0, slot->m_40);
        sub_DllTitle_00000330(slot->m_0, 1);
        sub_DllTitle_00000338(slot->m_0, slot->m_8);
        sub_DllTitle_00000340(slot->m_0, slot->m_3c);
        sub_DllTitle_00000348(slot->m_0, 1.0f);
        sub_DllTitle_00000350(slot->m_0, 1.0f);
        sub_DllTitle_00000208(static_cast<Unk_main_struct_0018EBA4 *>(slot->m_0), 0);
        sub_DllTitle_00000188(&data_DllTitle_000000EC);
    }
}
