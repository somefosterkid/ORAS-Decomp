//@flags: fpregO2
//! DllHologramMail:0x00002210 sub_DllHologramMail_00002210
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_2210.h"

extern "C" Unk_DllHologramMail_2210_Node *sub_DllHologramMail_00000390(s32 a0);
extern "C" s32 sub_DllHologramMail_00000398(s32 a0, const void *a1);
extern "C" void sub_DllHologramMail_00007A34(Unk_DllHologramMail_this_000060F0 *self, s8 dir);
static __forceinline s32 GetDir(Unk_DllHologramMail_2210_Self *self, s32 mode, u8 toId, u8 fromId)
{
    switch (mode) {
    case 0:
        {
            s32 from = -1;
            s32 to = -1;
            if (fromId == 0) {
                sub_DllHologramMail_000001F0(0, 0, 0);
            }
            if (toId == 0) {
                sub_DllHologramMail_000001F0(0, 0, 0);
            }
            for (u32 k = 0; k < self->m_8C->m_1C; k++) {
                if (self->m_8C->Get(k)->unk_8[0] == fromId) {
                    from = k;
                }
                if (self->m_8C->Get(k)->unk_8[0] == toId) {
                    to = k;
                }
            }
            if (from == -1) {
                sub_DllHologramMail_000001F0(0, 0, 0);
            }
            if (to == -1) {
                sub_DllHologramMail_000001F0(0, 0, 0);
            }
            s32 diff = to - from;
            if (diff > 0) {
                return 1;
            }
            if (diff < 0) {
                return -1;
            }
            return 0;
        }
    case 2:
        return 1;
    default:
        sub_DllHologramMail_000001F0(0, 0, 0);
    case 1:
        return 0;
    case 3:
        return -1;
    }
}
extern "C" s32 sub_DllHologramMail_00002210(Unk_DllHologramMail_2210_Self *self, s32 mode, u8 id0, u8 id1, u8 id2, u8 id3) {
    Unk_DllHologramMail_2210_Self *self_s = self;
    s32 i;
    bool done;
    Unk_DllHologramMail_this_000060F0 *item;
    const Unk_DllHologramMail_2210_Vec *pos;
    Unk_DllHologramMail_2210_Node *node;
    u8 ids[4] = { 0 };
    ids[0] = id0;
    ids[1] = id1;
    ids[2] = id2;
    ids[3] = id3;
    Unk_DllHologramMail_this_000060F0 *items[4] = { 0 };
    for (i = 0; i < 4; i++) {
        items[i] = self_s->m_8C->Find(ids[i]);
    }
    switch (self_s->m_98) {
    case 0:
        for (i = 0; i < 4; i++) {
            if (items[i] != 0) {
                s32 i_in = i;
                sub_DllHologramMail_00007A34(items[i_in], GetDir(self, mode, self->m_A9, ids[i_in]));
            }
        }
        self->m_98 = 1;
        break;
    case 1:
        {
            done = true;
            for (i = 0; i < 4; i++) {
                item = items[i];
                if (item != 0 && item->m_28 != 0) {
                    pos = static_cast<Unk_DllHologramMail_2210_Model *>(item->m_24)->vfC();
                    if (sub_DllHologramMail_00000390(item->m_10) != 0) {
                        node = sub_DllHologramMail_00000390(item->m_10);
                        node->m_15C.x = pos->x;
                        node->m_15C.y = pos->y;
                        node->m_15C.z = pos->z;
                    } else {
                        sub_DllHologramMail_00000398(item->m_10, pos);
                    }
                    if (static_cast<Unk_DllHologramMail_2210_Model *>(item->m_24)->m_30 == 0) {
                        done = false;
                    }
                }
            }
            if (done) {
                self->m_98 = 0;
                return 1;
            }
            break;
        }
    }
    return 0;
}
