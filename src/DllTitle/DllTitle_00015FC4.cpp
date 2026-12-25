//! DllTitle:0x00015FC4 sub_DllTitle_00015FC4
#include "types.h"
#include "DllTitle/Unk_DllTitle_vtable_0001F238.h"
#include "DllTitle/Unk_DllTitle_FileTable.h"
#include "DllTitle/Unk_DllTitle_Os.h"
#include "DllTitle/sub_DllTitle_00000208.h"
#include "DllTitle/sub_DllTitle_00012178.h"
#include "DllTitle/sub_DllTitle_00012234.h"

extern Unk_DllTitle_CriticalSection data_DllTitle_000000EC;

static inline u32 GetCount() { return data_DllTitle_00022DA0.m_count; }
static inline void Play(s32 index) {
    if (index < 0) return;
    u32 count = GetCount();
    if ((u32) index >= count) return;
    sub_DllTitle_00000180(&data_DllTitle_000000EC);
    Unk_DllTitle_FileSlot *slots = data_DllTitle_00022DA0.m_slots;
    sub_DllTitle_00000208(static_cast<Unk_main_struct_0018EBA4 *>(slots[index].m_0), 0);
    sub_DllTitle_00000188(&data_DllTitle_000000EC);
}

extern "C" void sub_DllTitle_00015FC4(Unk_DllTitle_vtable_0001F238 *arg0) {
    sub_DllTitle_00012234(&arg0->m_player);
    Unk_DllTitle_vtable_0001F100 *p = arg0->m_player.m_1c8;
    if (p != 0 && p->m_c != -1 && p->m_24 == 0) {
        if (p->m_25 == 1) {
            Play(p->m_c);
        } else {
            sub_DllTitle_00012178(p->m_c);
        }
        p->m_24 = 1U;
        p->m_25 = 0U;
    }
}
