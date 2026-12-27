//@flags: fpreg
//! 0x0034390C sub_main_0034390C
#include "types.h"
#include "Unk_DListOwner.h"
#include "main/Unk_main_0034390C.h"

extern "C" u8 *sub_main_0014E380(void);
extern "C" void sub_main_003436D0(Unk_main_0034390C_Self *self, s32 flag);
extern "C" void sub_main_0034388C(Unk_main_0034390C_Self *self);
extern "C" u32 sub_main_00177220(Unk_main_0034390C_Block *block, u32 id);
extern "C" s32 sub_main_004E8D70(Unk_main_0034390C_Block *block, s32 id);
extern "C" const u16 data_0058BC7C[];

static __forceinline Unk_main_0034390C_Pos MakePos(u32 width, u32 height, u32 top, u32 index)
{
    return Unk_main_0034390C_Pos((s16)((width >> 1) - 160), (s16)(120 - (top + (height >> 1)) - height * index));
}

extern "C" void sub_main_0034390C(Unk_main_0034390C_Self *self, u32 select, u32 current, s32 keep) {
    Unk_main_0034390C_Block *block;
    s32 count;
    s32 line;
    u32 i;
    bool selected;
    u8 id;
    s32 res;
    u8 id_in;
    Unk_main_0034390C_Item *item;
    block = &reinterpret_cast<Unk_main_0034390C_Game *>(sub_main_0014E380())->m_1c->m_0->m_16ac0;
    sub_main_003436D0(self, 0);
    sub_main_0034388C(self);
    self->m_39 = select;
    self->m_31 = 0;
    if (keep) {
        current = sub_main_00177220(block, select);
    }
    count = 0;
    line = -1;
    for (i = 0; i < 0x11; i++) {
        id_in = i;
        selected = i == current;
        bool h4 = id_in != 0 && (selected || sub_main_004E8D70(block, id_in) == 0) && id_in != 8;
        s32 h1 = count;
        if (h4) {
            u32 h5 = self->m_3c;
            id = i;
            s32 h3 = (u8)i;
            res = data_0058BC7C[h3];
            u8 h0 = count;
            if (selected) {
                line = (s8)h0;
            }
            id_in = id;
            u32 res_in = res;
            bool selected_in = selected;
            Unk_main_0034390C_Pos pos = MakePos(h5, self->m_40, self->m_44, self->m_4c->m_list.m_count);
            if (selected_in) {
                u32 h2 = h1;
                line = h2;
            }
            item = new (self->m_4->m_4) Unk_main_0034390C_Item(pos, res_in, self->m_40, selected_in, id_in);
            sub_0017A868(&self->m_4c->m_list, &self->m_4c->m_head, &item->m_node);
            count++;
        }
    }
    sub_main_003436D0(self, 1);
    if (keep) {
        self->m_24 = self->m_26;
    } else if (line >= 4) {
        self->m_24 = -(self->m_40 * line);
    }
}
