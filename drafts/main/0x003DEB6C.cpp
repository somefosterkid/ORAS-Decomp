//! 0x003DEB6C sub_main_003DEB6C
#include "types.h"
#include "main/Unk_sub_003DEB6C.h"
#include "proto/sub_0011F074.h"
#include "proto/sub_0011FBB8.h"
#include "proto/sub_00139DA4.h"

extern "C" void sub_main_003DEB6C(Unk_Event_003DEB6C *self, Unk_FSSys2 *sys)
{
    float score;
    float total;
    Unk_FSWorldRef *ref = sys->m_ref1C;
    Unk_ItemTable_003DEB6C items = data_00587594;
    u32 order[15] = {0};
    u32 values[15] = {0};
    Unk_FSPart *part = &ref->m_world->m_part1FFF8;
    for (u32 i = 0; i < 15; i++) {
        order[i] = i;
        values[i] = sub_0048AFBC();
    }
    for (u32 i = 0; i < 14; i++) {
        for (u32 j = i + 1; j < 15; j++) {
            if (values[i] < values[j]) {
                u32 value = values[i];
                values[i] = values[j];
                values[j] = value;
                u16 index = order[i];
                order[i] = order[j];
                order[j] = index;
            }
        }
    }
    u32 slots[10] = {0};
    for (u32 i = 0; i < 10; i++) {
        slots[i] = i;
        values[i] = sub_0048AFBC();
    }
    for (u32 i = 0; i < 9; i++) {
        for (u32 j = i + 1; j < 10; j++) {
            if (values[i] < values[j]) {
                u32 value = values[i];
                values[i] = values[j];
                values[j] = value;
                u16 index = slots[i];
                slots[i] = slots[j];
                slots[j] = index;
            }
        }
    }
    float rate = 1.0f;
    switch (self->m_28->m_01) {
    case 0:
        rate = 0.4f;
        break;
    case 1:
        rate = 0.6f;
        break;
    case 2:
        rate = 0.8f;
        break;
    }
    {
        float rate2 = 1.0f;
        switch (self->m_28->m_9c) {
        case 0:
            rate2 = 0.2f;
            break;
        case 1:
            rate2 = 0.4f;
            break;
        case 2:
            rate2 = 0.6f;
            break;
        }
        total = self->m_28->m_78[0] + self->m_28->m_88[0];
        Unk_Entries_003DEB6C * h0 = self->m_2c;
        if (h0->m_00 == 1) {
            if (self->m_2c->m_07 != 1) {
                for (u32 i = 0; i < self->m_2c->m_07 - 1; i++) {
                    total += self->m_28->m_78[i + 1] + self->m_28->m_88[i + 1];
                }
            }
        }
        score = total * rate * rate2;
    }
    u32 count = 0;
    if (score >= 2250.0f) {
        count = 10;
    } else if (score >= 1800.0f) {
        count = 9;
    } else if (!(score >= 1400.0f)) {
        if (score >= 1050.0f) {
            count = 7;
        } else if (score >= 750.0f) {
            count = 6;
        } else if (score >= 500.0f) {
            count = 5;
        } else if (score >= 300.0f) {
            count = 4;
        } else if (score >= 150.0f) {
            count = 3;
        } else if (score >= 50.0f) {
            count = 2;
        } else if (score >= 0.0f) {
            count = 1;
        }
    } else {
        count = 8;
    }
    u32 chance = 0;
    switch (self->m_28->m_9c) {
    case 0:
        chance = 25;
        break;
    case 1:
        chance = 50;
        break;
    case 2:
        chance = 75;
        break;
    case 3:
        chance = 100;
        break;
    }
    Unk_Heap_003DEB6C *heap = static_cast<Unk_Heap_003DEB6C *>(self->m_heap);
    Unk_main_vtable_005DD6F8 *file = new (heap) Unk_main_vtable_005DD6F8(heap->vf13(), 0xF2, 1);
    Unk_Pick_003DEB6C *picks = static_cast<Unk_Pick_003DEB6C *>(sub_0012BAFC(heap->vf13(), 67 * sizeof(Unk_Pick_003DEB6C)));
    sub_00128E4C(file, 4, picks);
    for (u32 i = 0; i < 10; i++) {
        u16 item;
        u16 pick;
        if (i < count) {
            item = items.m_item[order[i]];
            if (sub_0048AF80(100) < chance) {
                u32 tries = 0;
                for (;;) {
                    u32 r = sub_0048AF80(67);
                    if (picks[r].m_mask & (1 << self->m_28->m_01)) {
                        pick = picks[r].m_item;
                        break;
                    }
                    if (++tries > 1000) {
                        sub_0011F074(0, 0, 0);
                    }
                }
            } else {
                pick = 0;
            }
        } else {
            item = 0;
            pick = 0;
        }
        sub_00463F0C(part, slots[i], item, pick);
        *sub_0011FBB8(&sys->m_ref1C->m_world->m_part13140, (u16)(slots[i] + 0x4021)) = item;
    }
    sub_00139DA4(picks);
    delete file;
}
