#include "Unk_DllUSContestVenue_vtable_00001078.h"

void* f_DllUSContestVenue_000001B8(unsigned size, Unk_VenueHeap* heap);

void f_DllUSContestVenue_00000180(void* a, u32 b, int c);
void f_DllUSContestVenue_00000188(u32 a);
void f_DllUSContestVenue_00000190(Unk_VenueObj* o, int a);
Unk_VenueObj* f_DllUSContestVenue_00000210(Unk_VenueObj* o, void* h, int a, int b, int c, int d);

//! DllUSContestVenue:0x000006E0 37Unk_DllUSContestVenue_vtable_00001078C1EP12Unk_VenueCtx
Unk_DllUSContestVenue_vtable_00001078::Unk_DllUSContestVenue_vtable_00001078(Unk_VenueCtx* ctx)
{
    m_ctx = ctx;
    m_8 = 0;
    for (u32 j = 0; j < 5; j++) {
        m_entries[j] = 0;
    }
    m_20 = 0;
    Unk_VenueHeap* heap = GetHeap();
    for (u32 i = 0; i < 5; i++) {
        Unk_VenueEntry* e = (Unk_VenueEntry*)f_DllUSContestVenue_000001B8(sizeof(Unk_VenueEntry), heap);
        if (e) {
            e->m_0 = 0;
            e->m_4 = 0;
            e->m_8 = 0;
            e->m_c = 0;
            e->m_10 = 0;
            e->m_14 = 0;
            e->m_18 = 0;
        }
        m_entries[i] = e;
    }
    Unk_VenueObj* o = (Unk_VenueObj*)f_DllUSContestVenue_000001B8(0x34, heap);
    if (o) {
        o = f_DllUSContestVenue_00000210(o, heap->GetHandle(), 1, 5, 5, 0x10);
    }
    m_20 = o;
}

// Not matching yet: 7-45 words differ per function, all register allocation (this/i/slot
// swapped in the loops; the ctor re-reads m_ctx->m_heap through this in the game).
