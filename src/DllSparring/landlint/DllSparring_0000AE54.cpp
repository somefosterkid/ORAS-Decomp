//! DllSparring:0x0000AE54 sub_DllSparring_0000AE54
#include "types.h"
#include "DllSparring/Unk_SparringRoster.h"
extern "C" void sub_DllSparring_0000AE54(Unk_SparringTable *t, s32 i) {
    if (t->m_entries[i].m_obj->v33() != 0 && t->m_entries[i].m_obj->v35() != -1) {
        t->m_used[t->m_entries[i].m_obj->v35()] = 0;
    }
}
