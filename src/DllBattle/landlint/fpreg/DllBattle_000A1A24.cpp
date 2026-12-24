//@flags: fpreg
//! DllBattle:0x000A1A24 sub_DllBattle_000A1A24
#include "types.h"
#include "DllBattle/Unk_DllBattle_ItemListPockets_000A1A24.h"
#include "BattleTeamLink.h"

extern "C" void sub_DllBattle_00001538(void *heap);
extern "C" s32 sub_DllBattle_00001540(u32 kind, u32 item);
extern "C" void sub_DllBattle_00001548(void);
extern "C" u16 sub_DllBattle_00001DB0(void *source, u16 item, void *heap);
extern "C" s32 sub_DllBattle_00001DE8(void *source, s32 pocket);
extern "C" u16 *sub_DllBattle_00001DF0(void *source, s32 pocket, s32 index);

static __forceinline void *GetSource(Unk_DllBattle_ItemListPockets *self) {
    if (self->m_20 == 0) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    return self->m_20->vf12();
}

extern "C" u32 sub_DllBattle_000A1A24(Unk_DllBattle_ItemListPockets *self) {
    sub_DllBattle_00001538(self->m_c);
    u32 result = 0;
    u32 selected = self->m_selected;
    u32 kind = self->m_kind;
    void *source = GetSource(self);
    for (s32 i = 0; i < 5; i++) {
        s32 count = sub_DllBattle_00001DE8(source, i);
        for (s32 j = 0; j < count; j++) {
            u32 item = *sub_DllBattle_00001DF0(source, i, j);
            if (sub_DllBattle_00001540(kind, item) != 0) {
                if (item == selected) {
                    result = (u8)self->m_pockets[kind].m_count;
                }
                void *current = GetSource(self);
                {
                    Unk_DllBattle_ItemPocket *pocket = &self->m_pockets[kind];
                    if (pocket->m_count >= 32) {
                        sub_DllBattle_000003A8(0, 0, 0);
                    }
                    if (pocket->m_count < 32) {
                        pocket->m_entries[pocket->m_count].m_item = item;
                        pocket->m_entries[pocket->m_count].m_value = sub_DllBattle_00001DB0(current, item, self->m_c);
                        pocket->m_count++;
                    }
                }
            }
        }
    }
    sub_DllBattle_00001548();
    return result;
}
