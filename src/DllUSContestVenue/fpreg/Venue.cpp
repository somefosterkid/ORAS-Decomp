//@flags: fpreg
// built without --no_allow_fpreg_for_nonfpdata (tools/g6/flagprobe.py): moved from Venue.cpp

#include "Unk_DllUSContestVenue_vtable_00001078.h"
#include "proto/f_DllUSContestVenue_00000210.h"
#include "proto/f_DllUSContestVenue_000001B8.h"
#include "proto/f_DllUSContestVenue_00000190.h"
#include "proto/f_DllUSContestVenue_00000188.h"
#include "proto/f_DllUSContestVenue_00000180.h"

//! DllUSContestVenue:0x00000254 37Unk_DllUSContestVenue_vtable_0000107811FreeEntriesEv
void Unk_DllUSContestVenue_vtable_00001078::FreeEntries()
{
    for (u32 i = 0; i < 5; i++) {
        Unk_VenueEntry* e = m_entries[i];
        if (e->m_18) {
            void* p = e->m_14;
            if (p) {
                f_DllUSContestVenue_00000180(p, e->m_10, 0);
            }
            if (m_entries[i]) {
                m_entries[i]->m_c->Release();
                if (m_entries[i]->m_c) {
                    delete m_entries[i]->m_c;
                    m_entries[i]->m_c = 0;
                }
            }
            if (m_entries[i]->m_4) {
                f_DllUSContestVenue_00000188(m_entries[i]->m_4);
                m_entries[i]->m_4 = 0;
            }
        }
    }
    f_DllUSContestVenue_00000190(m_20, 0x5b);
}

//! DllUSContestVenue:0x000007C0 37Unk_DllUSContestVenue_vtable_00001078D0Ev
//! DllUSContestVenue:0x00000828 37Unk_DllUSContestVenue_vtable_00001078D1Ev
Unk_DllUSContestVenue_vtable_00001078::~Unk_DllUSContestVenue_vtable_00001078()
{
    if (m_20) {
        delete m_20;
        m_20 = 0;
    }
    for (u32 i = 0; i < 5; i++) {
        if (m_entries[i]) {
            delete m_entries[i];
            m_entries[i] = 0;
        }
    }
}

Unk_VenueHeap* Unk_DllUSContestVenue_vtable_00001078::GetHeap()
{
    return m_ctx->m_heap;
}
