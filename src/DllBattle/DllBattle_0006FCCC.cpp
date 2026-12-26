//! DllBattle:0x0006FCCC sub_DllBattle_0006FCCC
#include "types.h"
#include "DllBattle/BtlMsgQueue.h"
#include "BattleTeamLink.h"
#include "DllBattle/sub_DllBattle_0006FCCC.h"

extern "C" u8 data_DllBattle_000DC068[][2];

static __forceinline u32 GetBlockSize(u32 kind) {
    for (u32 i = 0; i < 0x3D; i++) {
        u8 k = data_DllBattle_000DC068[i][0];
        if (k == kind) {
            return data_DllBattle_000DC068[i][1];
        }
    }
    return 0;
}

extern "C" Unk_DllBattle_Rec_0006FCCC *sub_DllBattle_0006FCCC(void *queue, s32 kind, u32 sub) {
    BtlMsgQueue *queue2 = static_cast<BtlMsgQueue *>(queue);
    u32 pos;
    u32 size = GetBlockSize(kind);
    if (size != 0) {
        while ((size & 3) != 0) {
            size++;
        }
        if (size + queue2->m_bits.m_used <= 0x1F4) {
            u8 *item = &queue2->m_data[queue2->m_bits.m_used];
            pos = 0;
            for (u32 j = 0; j < size; j++) {
                queue2->m_data[queue2->m_bits.m_used + pos] = 0;
                pos++;
            }
            BtlMsgItemBits *hdr = reinterpret_cast<BtlMsgItemBits *>(item);
            hdr->m_kind = kind;
            hdr->m_len = size;
            hdr->m_sub = sub;
            hdr->m_flag23 = 0;
            hdr->m_flag26 = 1;
            queue2->m_bits.m_used += size;
            return reinterpret_cast<Unk_DllBattle_Rec_0006FCCC *>(item);
        }
    }
    sub_DllBattle_000003A8(0, 0, 0);
    return 0;
}
