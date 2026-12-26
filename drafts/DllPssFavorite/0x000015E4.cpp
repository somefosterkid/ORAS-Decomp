//! DllPssFavorite:0x000015E4 sub_DllPssFavorite_000015E4
#include "types.h"
#include "Unk_main_vtable_005DE3BC.h"
#include "DllPssFavorite/Unk_DllPssFavorite_000015E4.h"

typedef Unk_DllPssFavorite_000015E4_Self Self;
typedef Unk_DllPssFavorite_000015E4_Item Item;
typedef Unk_DllPssFavorite_000015E4_Record Record;
typedef Unk_DllPssFavorite_000015E4_Id Id;

extern "C" const Unk_DllPssFavorite_000015E4_Row data_DllPssFavorite_00003050[];
extern "C" void sub_DllPssFavorite_00000228(Unk_DllPssFavorite_000015E4_Window *window, u32 b, u32 msg, s32 d);
extern "C" void sub_DllPssFavorite_00000258(Record *record, const void *src);
extern "C" void sub_DllPssFavorite_00000278(Record *record);
extern "C" Unk_DllPssFavorite_000015E4_Game *sub_DllPssFavorite_000002E0(void);
extern "C" void sub_DllPssFavorite_00000310(Unk_DllPssFavorite_000015E4_Text *text, u32 b, u32 msg, s32 d);
extern "C" const void *sub_DllPssFavorite_00000360(u8 *data, const Id *id);
extern "C" const wchar_t *sub_DllPssFavorite_00000368(Record *record);
extern "C" s32 sub_DllPssFavorite_00000370(Record *record);
extern "C" void sub_DllPssFavorite_00000380(Unk_DllPssFavorite_000015E4_Window *window, s32 b, Unk_main_vtable_005DE3BC *name, s32 d, s32 e);
extern "C" s32 sub_DllPssFavorite_00000390(Record *record);
extern "C" s32 sub_DllPssFavorite_00000398(Record *record);
extern "C" void sub_DllPssFavorite_000003A0(Unk_DllPssFavorite_000015E4_Icon *icon, u32 b, Record *record, s32 d, s32 e);
extern "C" void sub_DllPssFavorite_000003A8(Unk_DllPssFavorite_000015E4_Window *window, u32 b, u32 c, s32 d);
extern "C" void sub_DllPssFavorite_000003B0(Unk_DllPssFavorite_000015E4_Window *window, u32 b, u32 c, s32 d, s32 e);

static __forceinline s32 ToSex(s32 value)
{
    if (value == 0) {
        return 0;
    } else if (value == 1) {
        return 1;
    }
    return 0;
}

extern "C" s32 sub_DllPssFavorite_000015E4(Self *self, Item *item) {
    u8 *self_t = (u8 *)self;
    u32 i;
    if (*(char *)(self_t + 0x163d) == '\0') {
        for (i = 0; i < 8; i++) {
            if (*(char *)(self_t + i + 0x1608) == '\0') {
                self->m_1608[i] = 1;
                item->m_29 = 1;
                item->m_20 = i;
                if (self->m_c != 0) {
                    const Unk_DllPssFavorite_000015E4_Row *row = &data_DllPssFavorite_00003050[i];
                    u8 *data = sub_DllPssFavorite_000002E0()->m_1c->m_0->m_3f10;
                    Record record;
                    Id id = item->m_8;
                    Id *id_at = &id;
                    sub_DllPssFavorite_00000258(&record, sub_DllPssFavorite_00000360(data, id_at));
                    sub_DllPssFavorite_00000228(self->m_c, self->m_18, row->m_0, 1);
                    sub_DllPssFavorite_00000228(self->m_c, self->m_18, row->m_4, 0);
                    sub_DllPssFavorite_00000228(self->m_c, self->m_18, row->m_c, 1);
                    sub_DllPssFavorite_00000228(self->m_c, self->m_18, row->m_8, 1);
                    {
                        Unk_DllPssFavorite_000015E4_Work *work = self->m_8;
                        const wchar_t *text = sub_DllPssFavorite_00000368(&record);
                        s32 sex = sub_DllPssFavorite_00000370(&record);
                        Unk_main_vtable_005DE3BC name(text, work->m_4);
                        sub_DllPssFavorite_00000380(self->m_c, 0, &name, ToSex(sex), 0);
                    }
                    sub_DllPssFavorite_00000310(self->m_10, self->m_18, row->m_14, 9);
                    s32 state = 2;
                    if (sub_DllPssFavorite_00000390(&record) != 0) {
                        state = 0;
                    } else if (sub_DllPssFavorite_00000398(&record) != 0) {
                        state = 1;
                    }
                    sub_DllPssFavorite_00000310(self->m_10, self->m_18, row->m_18, state);
                    u32 arg1_1 = item->m_18;
                    sub_DllPssFavorite_000003A0(self->m_1610[i], arg1_1, &record, 0, 0);
                    u32 pane = i + 0x38;
                    u32 arg2_2 = i + 0x38;
                    sub_DllPssFavorite_000003A8(self->m_c, self->m_18, arg2_2, 0);
                    sub_DllPssFavorite_000003B0(self->m_c, self->m_18, pane, 1, 1);
                    item->m_2a = 1;
                    sub_DllPssFavorite_00000278(&record);
                }
                return 1;
            }
        }
    }
    return 0;
}
