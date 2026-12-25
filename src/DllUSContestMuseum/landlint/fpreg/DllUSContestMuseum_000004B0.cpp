//@flags: fpreg
//! DllUSContestMuseum:0x000004B0 sub_DllUSContestMuseum_000004B0
#include <string.h>
#include "types.h"
#include "DllUSContestMuseum/ContestMuseum.h"
#include "DllUSContestMuseum/MuseumLoad.h"

extern "C" void sub_DllUSContestMuseum_000001E0(Unk_DllUSContestMuseum_Table* table, u8 index, Unk_DllUSContestMuseum_Entry* out);
extern "C" u32 sub_DllUSContestMuseum_000001E8(Unk_DllUSContestMuseum_Query* query, s32 a, s32 b);
extern "C" void sub_DllUSContestMuseum_000001F0(Unk_DllUSContestMuseum_Manager* manager, void* allocator, s32 a, s32 b);
extern "C" void sub_DllUSContestMuseum_000001F8(Unk_DllUSContestMuseum_Manager* manager, Unk_DllUSContestMuseum_Load* load);
extern "C" void sub_DllUSContestMuseum_00000200(Unk_DllUSContestMuseum_Manager* manager);
extern "C" s32 sub_DllUSContestMuseum_00000208(Unk_DllUSContestMuseum_Manager* manager, void** resource);

static __forceinline void SetQuery(Unk_DllUSContestMuseum_Query* query, const Unk_DllUSContestMuseum_Entry& entry)
{
    memset(query, 0, sizeof(*query));
    query->m_0 = entry.m_00;
    query->m_2 = entry.m_02;
    query->m_3 = entry.m_03;
    query->m_4 = entry.m_22 != 0;
    query->m_8 = entry.m_04;
}

extern "C" s32 sub_DllUSContestMuseum_000004B0(Unk_DllUSContestMuseum_vtable_000010A4* self)
{
    u32 state = self->m_08;
    Unk_Rec28_Source* source = static_cast<Unk_DllUSContestMuseum_ParentFull*>(self->Parent())->m_10;
    Unk_DllUSContestMuseum_Heap* heap = static_cast<Unk_DllUSContestMuseum_ParentFull*>(self->Parent())->m_heap;
    switch (state) {
    case 0:
        {
            Unk_DllUSContestMuseum_SaveData* block = static_cast<Unk_DllUSContestMuseum_ParentFull*>(self->Parent())->m_60->m_1c->m_00;
            for (u32 i = 0; i < 15; i++) {
                Unk_DllUSContestMuseum_Entry rec;
                sub_DllUSContestMuseum_000001E0(&block->m_1fff8, i, &rec);
                if (rec.m_23) {
                    Unk_DllUSContestMuseum_Query arg;
                    SetQuery(&arg, rec);
                    self->m_slots[i]->m_18 = 1;
                    u32 made = sub_DllUSContestMuseum_000001E8(&arg, 0, 0);
                    self->m_slots[i]->m_00 = made;
                } else {
                    self->m_slots[i]->m_18 = 0;
                }
            }
            self->m_08++;
        }
    case 1:
        {
            sub_DllUSContestMuseum_000001F0(self->m_owned, heap->GetAllocator(), 0x5b, 0);
            for (u32 i = 0; i < 15; i++) {
                if (self->m_slots[i]->m_18) {
                    Unk_DllUSContestMuseum_Load req;
                    req.m_4 = 0x5b;
                    req.m_8 = self->m_slots[i]->m_00;
                    req.m_10 = source->vf13();
                    req.m_18 = source->vf13();
                    req.m_1c.m_0 = 0x80;
                    req.m_1c.m_4 = &self->m_slots[i]->m_04;
                    u32* p = &self->m_slots[i]->m_08;
                    req.m_c = 1;
                    req.m_1c.m_8 = p;
                    sub_DllUSContestMuseum_000001F8(self->m_owned, &req);
                }
            }
            self->m_08++;
        }
    case 2:
        {
            sub_DllUSContestMuseum_00000200(self->m_owned);
            for (u32 i = 0; i < 15; i++) {
                if (self->m_slots[i]->m_18 && !sub_DllUSContestMuseum_00000208(self->m_owned, &self->m_slots[i]->m_04)) {
                    return 0;
                }
            }
            self->m_08++;
            return 1;
        }
    default:
        return 1;
    }
}
