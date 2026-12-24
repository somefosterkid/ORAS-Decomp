//@flags: fpreg
//! DllUSContestVenue:0x00000498 sub_DllUSContestVenue_00000498
#include <string.h>
#include "types.h"
#include "Unk_DllUSContestVenue_vtable_00001078.h"
#include "DllUSContestVenue/Unk_VenueLoad_00000498.h"

extern "C" void sub_DllUSContestVenue_000001E0(Unk_VenueTable* table, u8 index, Unk_VenueRecord* out);
extern "C" u32 sub_DllUSContestVenue_000001E8(Unk_VenueCreateArg* arg, s32 a1, s32 a2);
extern "C" void sub_DllUSContestVenue_000001F0(Unk_VenueObj* obj, void* handle, s32 id, s32 a3);
extern "C" void sub_DllUSContestVenue_000001F8(Unk_VenueObj* obj, Unk_VenueLoadReq* req);
extern "C" void sub_DllUSContestVenue_00000200(Unk_VenueObj* obj);
extern "C" s32 sub_DllUSContestVenue_00000208(Unk_VenueObj* obj, u32* p);

static __forceinline void SetCreateArg(Unk_VenueCreateArg* arg, const Unk_VenueRecord& rec)
{
    memset(arg, 0, sizeof(*arg));
    arg->m_0 = rec.m_0;
    arg->m_2 = rec.m_2;
    arg->m_3 = rec.m_3;
    arg->m_4 = rec.m_22 != 0;
    arg->m_8 = rec.m_4;
}

extern "C" s32 sub_DllUSContestVenue_00000498(Unk_DllUSContestVenue_vtable_00001078* self)
{
    u32 state = self->m_8;
    Unk_Rec28_Source* source = ((Unk_VenueCtxFull *) (static_cast<Unk_VenueCtxFull*>(self->m_ctx)))->m_10;
    Unk_VenueHeap* heap = ((Unk_VenueCtxFull *) (static_cast<Unk_VenueCtxFull*>(self->m_ctx)))->m_heap;
    switch (state) {
    case 0:
        {
            Unk_VenueBlock* block = *((Unk_VenueCtxFull *) (static_cast<Unk_VenueCtxFull*>(self->m_ctx)))->m_60->m_1c;
            for (u32 i = 0; i < 5; i++) {
                Unk_VenueRecord rec;
                sub_DllUSContestVenue_000001E0(&block->m_1fff8, i, &rec);
                if (rec.m_23) {
                    Unk_VenueCreateArg arg;
                    SetCreateArg(&arg, rec);
                    self->m_entries[i]->m_18 = 1;
                    u32 made = sub_DllUSContestVenue_000001E8(&arg, 0, 0);
                    self->m_entries[i]->m_0 = made;
                } else {
                    self->m_entries[i]->m_18 = 0;
                }
            }
            self->m_8++;
        }
    case 1:
        {
            sub_DllUSContestVenue_000001F0(self->m_20, heap->GetHandle(), 0x5b, 0);
            for (u32 i = 0; i < 5; i++) {
                if (self->m_entries[i]->m_18) {
                    Unk_VenueLoadReq req;
                    req.m_4 = 0x5b;
                    req.m_8 = self->m_entries[i]->m_0;
                    req.m_10 = source->vf13();
                    req.m_18 = source->vf13();
                    req.m_1c.m_0 = 0x80;
                    req.m_1c.m_4 = &self->m_entries[i]->m_4;
                    u32* p = &self->m_entries[i]->m_8;
                    req.m_c = 1;
                    req.m_1c.m_8 = p;
                    sub_DllUSContestVenue_000001F8(self->m_20, &req);
                }
            }
            self->m_8++;
        }
    case 2:
        {
            sub_DllUSContestVenue_00000200(self->m_20);
            for (u32 i = 0; i < 5; i++) {
                if (self->m_entries[i]->m_18 && !sub_DllUSContestVenue_00000208(self->m_20, &self->m_entries[i]->m_4)) {
                    return 0;
                }
            }
            self->m_8++;
            return 1;
        }
    default:
        return 1;
    }
}
