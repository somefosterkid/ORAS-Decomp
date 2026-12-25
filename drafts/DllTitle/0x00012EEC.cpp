//@flags: O2
//! DllTitle:0x00012EEC Unk_DllTitle_vtable_0001F100::vf1
#include "DllTitle/Unk_DllTitle_vtable_0001F100.h"
#include "DllTitle/Unk_DllTitle_FileTable.h"
#include "DllTitle/Unk_DllTitle_Os.h"
extern Unk_DllTitle_CriticalSection data_DllTitle_000000EC;
extern "C" void sub_DllTitle_00000228(void* p);
void f_DllTitle_00012CBC(int h);
static inline u32 SlotCount() { return data_DllTitle_00022DA0.m_count; }

static inline bool Below(u32 i, u32 n) { return i < n; }
static inline void CloseSlot(s32 h) {
    if (h >= 0 && Below(h, data_DllTitle_00022DA0.m_count)) {
        sub_DllTitle_00000180(&data_DllTitle_000000EC);
        Unk_DllTitle_FileSlot* e = &data_DllTitle_00022DA0.m_slots[h];
        if (e->m_0) { sub_DllTitle_00000228(e->m_0); e->m_0 = 0; }
        if (e->m_4) { data_DllTitle_00022DA0.m_alloc->vf3(e->m_4); e->m_4 = 0; }
        sub_DllTitle_00000188(&data_DllTitle_000000EC);
    }
}
void Unk_DllTitle_vtable_0001F100::vf1() {
    if (m_c != -1) {
        f_DllTitle_00012CBC(m_c);
        m_24 = 0;
        m_18 = 0;
        m_25 = 0;
        m_20 = 0;
        if (m_c != -1) {
            CloseSlot(m_c);
            m_c = -1;
            m_4->vf3(m_10);
            m_10 = 0;
        }
    }
    m_4 = 0;
    m_8 = 0;
}
