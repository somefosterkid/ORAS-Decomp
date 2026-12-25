//! DllUSSecretBase:0x0000C898 sub_DllUSSecretBase_0000C898
#include "types.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_Check_0000C898.h"

extern "C" void sub_DllUSSecretBase_000001B0(u32 a, u32 b, u32 c);
extern "C" int sub_DllUSSecretBase_000001C0(s32 a0, s32 a1, s32 a2);
extern "C" Unk_DllUSSecretBase_Found_C898 *sub_DllUSSecretBase_000002A8(Unk_DllUSSecretBase_Field_C898 *field);
extern "C" s32 sub_DllUSSecretBase_00000320(u32 a, u16 index);
extern "C" void sub_DllUSSecretBase_00000370(Unk_DllUSSecretBase_Position_C898 *out, s32 a, Unk_DllUSSecretBase_Player_C898 *player);
extern "C" void sub_DllUSSecretBase_000007B8(s32 a, Unk_DllUSSecretBase_Position_C898 *pos);
extern "C" void sub_DllUSSecretBase_000007C0(Unk_DllUSSecretBase_Position_C898 *pos, s32 *x, s32 *y);
extern "C" void sub_DllUSSecretBase_000007C8(s32 a, s32 b, int c, u16 d, int e, int f, int g);

static __forceinline u32 FindCell(Unk_DllUSSecretBase_Map_C898 *map, u16 x, u16 y, u16 *index) {
    for (u32 i = 3; i != 0; i--) {
        Unk_DllUSSecretBase_Grid_C898 *grid = map->m_14[i];
        if (grid->m_4 > x && grid->m_8 > y) {
            Unk_DllUSSecretBase_Cell_C898 cell = grid->m_0[(grid->m_4 - 1) * y + x];
            if (cell.m_0 != 0) {
                if (index) {
                    *index = cell.m_4;
                }
                return cell.m_0;
            }
        }
    }
    return 0;
}

static __forceinline Unk_DllUSSecretBase_QueryHolder_C898 *GetQuery(Unk_DllUSSecretBase_Table_C898 *table, u32 index) {
    if (!(table->m_8 > index)) {
        sub_DllUSSecretBase_000001C0(0, 0, 0);
    }
    return static_cast<Unk_DllUSSecretBase_QueryEntry_C898 *>(table->m_4)[index].m_4;
}

static __forceinline void SetUp(Unk_DllUSSecretBase_Table_C898 *table, u16 index) {
    if (!(table->m_8 > index)) {
        sub_DllUSSecretBase_000001C0(0, 0, 0);
    }
    Unk_DllUSSecretBase_SetterHolder_C898 *holder = static_cast<Unk_DllUSSecretBase_SetterEntry_C898 *>(table->m_4)[index].m_4;
    if (holder == 0) {
        sub_DllUSSecretBase_000001B0(0, 0, 0);
    } else {
        Unk_DllUSSecretBase_PlaceRecord_C898 record;
        record.m_0 = table->m_24->m_48;
        record.m_4 = sub_DllUSSecretBase_00000320(table->m_20, index);
        record.m_c = index;
        record.m_8 = table->m_20;
        record.m_e = table->m_14;
        record.m_f = 0;
        holder->m_4->vf20(&record);
    }
}

extern "C" s32 sub_DllUSSecretBase_0000C898(Unk_DllUSSecretBase_Self_C898 *self, Unk_DllUSSecretBase_Input_C898 *input) {
    if (self->m_10 != 0 && self->m_10 != 3 && (input->m_48 & 8)) {
        Unk_DllUSSecretBase_Position_C898 pos;
        Unk_DllUSSecretBase_Self_C898 * self_in = self;
        Unk_DllUSSecretBase_Player_C898 *player = self_in->m_1c4->m_10c;
        sub_DllUSSecretBase_00000370(&pos, player->m_7c, player);
        sub_DllUSSecretBase_000007B8(sub_DllUSSecretBase_000002A8(self->m_1c4)->m_c, &pos);
        s32 x = 0;
        s32 y = 0;
        sub_DllUSSecretBase_000007C0(&pos, &x, &y);
        u16 index;
        Unk_DllUSSecretBase_Map_C898* v_385 = self->m_38;
        if (FindCell(v_385, x, y, &index)) {
            Unk_DllUSSecretBase_QueryHolder_C898 *query = GetQuery(self->m_2c, index);
            if (query != 0) {
                SetUp(self->m_2c, index);
                s32 result = query->m_4->vf9(x, y);
                if (result != 0) {
                    sub_DllUSSecretBase_000007C8(input->m_4, result, 0, index, 0, 0, 0);
                    return 1;
                }
            } else {
                sub_DllUSSecretBase_000001B0(0, 0, 0);
            }
        }
    }
    return 0;
}
