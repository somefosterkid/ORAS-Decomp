//@flags: fpreg
// Fill a model slot (the given one, or the first free one for index -1): 0x003639B4 takes ready resources,
// 0x00363CE4 makes them from files.

#include "main/ModelSlots_003639B4.h"

//! 0x003639B4 sub_main_003639B4
extern "C" u32 sub_main_003639B4(ModelSlots *self, Unk_sub_00374E7C *res, ModelSlotContext *context, u32 index,
                                 ModelSlotAnimResources *anims, u32 count, void *a7)
{
    if (index == 0xffffffff) {
        for (u32 i = 0; i < self->m_44; i++) {
            if (self->m_48[i].m_0 == 0) {
                index = i;
                break;
            }
        }
    }
    if (index >= self->m_44) {
        sub_00126174(0, 0, 0);
    }
    ModelSlot *slot = &self->m_48[index];
    slot->m_4 = res;
    slot->m_0 = new (context->m_8) Unk_E2B1C_Model;
    if (a7 != 0) {
        sub_main_00374768(slot->m_4, context->m_c.m_0, context->m_c.m_4, a7, 0);
    }
    slot->m_0->vf4(context->m_c.m_0, context->m_c.m_4, slot->m_4, 0, 0);
    sub_main_003979EC(slot->m_0, context->m_c.m_0, 2);
    if (anims != 0) {
        slot->m_8 = static_cast<ModelSlotAnim *>(sub_00123574(count * sizeof(ModelSlotAnim), context->m_4));
        slot->m_c = static_cast<ModelSlotAnim *>(sub_00123574(count * sizeof(ModelSlotAnim), context->m_4));
        slot->m_10 = count;
        for (u32 i = 0; i < count; i++) {
            slot->m_8[i].m_0 = 0;
            slot->m_c[i].m_0 = 0;
        }
        slot->m_14 = 0;
        for (u32 i = 0; i < count; i++) {
            if (anims[i].m_0 != 0) {
                slot->m_8[i].m_4 = anims[i].m_0;
                slot->m_8[i].m_0 = new (context->m_4) Unk_sub_00381D8C;
                slot->m_8[i].m_0->vf3(context->m_c.m_0, context->m_c.m_4, slot->m_8[i].m_4, 0);
                u32 length = sub_main_004C9344(slot->m_8[i].m_0);
                slot->m_14 = slot->m_14 > length ? slot->m_14 : length;
            }
            if (anims[i].m_4 != 0) {
                slot->m_c[i].m_4 = anims[i].m_4;
                slot->m_c[i].m_0 = new (context->m_4) Unk_sub_00381F48;
                slot->m_c[i].m_0->vf3(context->m_c.m_0, context->m_c.m_4, slot->m_c[i].m_4, 0);
                u32 length = sub_main_004C9344(slot->m_c[i].m_0);
                slot->m_14 = slot->m_14 > length ? slot->m_14 : length;
            }
        }
        Unk_E2B1C_Record record;
        record.m_0 = 2;
        record.m_4 = slot->m_14;
        slot->m_0->vf46(context->m_c.m_0, 0, &record);
        record.m_0 = 1;
        record.m_4 = slot->m_14;
        slot->m_0->vf46(context->m_c.m_0, 1, &record);
    } else {
        slot->m_8 = 0;
        slot->m_c = 0;
        slot->m_10 = 0;
    }
    sub_0038B600(self->m_38, slot->m_0, 0);
    sub_0038B928(self->m_38, slot->m_0, 0);
    return index;
}

//! 0x00363CE4 sub_main_00363CE4
extern "C" u32 sub_main_00363CE4(ModelSlots *self, void *file, ModelSlotContext *context, u32 index,
                                 ModelSlotAnimFiles *anims, u32 count, void *a7, void *a8)
{
    if (index == 0xffffffff) {
        for (u32 i = 0; i < self->m_44; i++) {
            if (self->m_48[i].m_0 == 0) {
                index = i;
                break;
            }
        }
    }
    if (index >= self->m_44) {
        sub_00126174(0, 0, 0);
    }
    ModelSlot *slot = &self->m_48[index];
    slot->m_4 = new (context->m_8) Unk_sub_00374E7C;
    slot->m_18 = 1;
    slot->m_0 = new (context->m_8) Unk_E2B1C_Model;
    sub_main_00374310(slot->m_4, file);
    if (a7 != 0) {
        sub_main_00374768(slot->m_4, context->m_c.m_0, context->m_c.m_4, a7, 0);
    }
    sub_main_00374C80(slot->m_4, context->m_c.m_0, context->m_c.m_4, a8, 1);
    slot->m_0->vf4(context->m_c.m_0, context->m_c.m_4, slot->m_4, 0, 0);
    sub_main_003979EC(slot->m_0, context->m_c.m_0, 2);
    if (anims != 0) {
        slot->m_8 = static_cast<ModelSlotAnim *>(sub_00123574(count * sizeof(ModelSlotAnim), context->m_4));
        slot->m_c = static_cast<ModelSlotAnim *>(sub_00123574(count * sizeof(ModelSlotAnim), context->m_4));
        slot->m_10 = count;
        for (u32 i = 0; i < count; i++) {
            slot->m_8[i].m_0 = 0;
            slot->m_c[i].m_0 = 0;
        }
        slot->m_14 = 0;
        for (u32 i = 0; i < count; i++) {
            if (anims[i].m_0 != 0) {
                slot->m_8[i].m_4 = new (context->m_4) Unk_sub_00374E7C;
                sub_main_00374310(slot->m_8[i].m_4, anims[i].m_0);
                sub_main_00374C80(slot->m_8[i].m_4, context->m_c.m_0, context->m_c.m_4, 0, 0);
                slot->m_8[i].m_0 = new (context->m_4) Unk_sub_00381D8C;
                slot->m_8[i].m_0->vf3(context->m_c.m_0, context->m_c.m_4, slot->m_8[i].m_4, 0);
                u32 length = sub_main_004C9344(slot->m_8[i].m_0);
                slot->m_14 = slot->m_14 > length ? slot->m_14 : length;
            }
            if (anims[i].m_4 != 0) {
                slot->m_c[i].m_4 = new (context->m_4) Unk_sub_00374E7C;
                sub_main_00374310(slot->m_c[i].m_4, anims[i].m_4);
                sub_main_00374C80(slot->m_c[i].m_4, context->m_c.m_0, context->m_c.m_4, 0, 0);
                slot->m_c[i].m_0 = new (context->m_4) Unk_sub_00381F48;
                slot->m_c[i].m_0->vf3(context->m_c.m_0, context->m_c.m_4, slot->m_c[i].m_4, 0);
                u32 length = sub_main_004C9344(slot->m_c[i].m_0);
                slot->m_14 = slot->m_14 > length ? slot->m_14 : length;
            }
        }
        Unk_E2B1C_Record record;
        record.m_0 = 2;
        record.m_4 = slot->m_14;
        slot->m_0->vf46(context->m_c.m_0, 0, &record);
        record.m_0 = 1;
        record.m_4 = slot->m_14;
        slot->m_0->vf46(context->m_c.m_0, 1, &record);
    } else {
        slot->m_8 = 0;
        slot->m_c = 0;
        slot->m_10 = 0;
    }
    sub_0038B600(self->m_38, slot->m_0, 0);
    sub_0038B928(self->m_38, slot->m_0, 0);
    return index;
}
