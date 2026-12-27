//! 0x00343AD8 sub_main_00343AD8
#include "types.h"
#include "main/PssProfileEnqueteFrame.h"

extern "C" u8 *sub_main_0014E380(void);
extern "C" s32 sub_main_00177220(Unk_main_EnqueteRecord *record, s32 index);
extern "C" s32 sub_main_00177250(Unk_main_EnqueteRecord *record, u32 index);
extern "C" void sub_main_003436D0(Unk_main_EnqueteList *self, s32 flag);
extern "C" void sub_main_0034388C(Unk_main_EnqueteList *self);
extern "C" const u8 data_0058BC9E[];
extern "C" const u16 *const data_005F4F38[];

static __forceinline u32 PackPos(u32 x, u32 y)
{
    return x | (y << 16);
}

extern "C" void sub_main_00343AD8(Unk_main_EnqueteList *self, s32 arg0, s32 type)
{
    u32 pos;
    self->m_26 = self->m_24;
    sub_main_003436D0(self, 0);
    sub_main_0034388C(self);
    self->m_3a = type;
    self->m_31 = 1;
    Unk_main_EnqueteRecord *record = &reinterpret_cast<Unk_main_EnqueteGlobalView *>(sub_main_0014E380())->m_context->m_gameData->m_record;
    {
        s32 h0 = -1;
        bool count = data_0058BC9E[type];
        u32 current = h0;
        if (sub_main_00177220(record, self->m_39) == type) {
            current = sub_main_00177250(record, self->m_39);
        }
        for (u32 i = 0; i < count; i++) {
            switch (type) {
            case 6:
                if (i == 3 || i == 5 || i == 0) {
                    continue;
                }
                break;
            case 0x10:
                if (i == 2 || i == 3) {
                    continue;
                }
                break;
            }
            u32 id = data_005F4F38[type][i];
            u32 num = self->m_frames->m_list.m_count;
            u32 num_in = num;
            u32 id_in = id;
            bool selected = i == current;
            u32 h1 = ((u16)self->m_3c << 15) - 0xA00000;
            u32 x = (u32)(h1) >> 16;
            s32 val = 0x78;
            u32 arg1_0 = (u16)x;
            pos = PackPos(arg1_0, val - (self->m_cell.m_margin + (self->m_cell.m_height >> 1)) - self->m_cell.m_height * (s16)num_in);
            u32 pos_in = pos;
            PssProfileEnqueteFrame *frame = new (self->m_4->m_heap) PssProfileEnqueteFrame(pos_in, (u8)id_in, self->m_cell.m_height, selected, i);
            sub_0017A868(&self->m_frames->m_list, &self->m_frames->m_head, &frame->m_node);
        }
    }
    sub_main_003436D0(self, 1);
}
