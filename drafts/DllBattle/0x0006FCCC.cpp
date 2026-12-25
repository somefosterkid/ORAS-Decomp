//! DllBattle:0x0006FCCC sub_DllBattle_0006FCCC
#include "types.h"
#include "DllBattle/BtlMsgQueue.h"

extern "C" u8 data_DllBattle_000DC068[][2];
extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);

static __forceinline void ClearBytes(u8 *dst, u32 value, u32 size) {
    for (u32 i = 0; i < size; i++) {
        dst[i] = value;
    }
}

static __forceinline u32 GetBlockSize(u32 kind) {
    for (u32 i = 0; i < 0x3D; i++) {
        if (data_DllBattle_000DC068[i][0] == kind) {
            return data_DllBattle_000DC068[i][1];
        }
    }
    return 0;
}

extern "C" u32 *sub_DllBattle_0006FCCC(BtlMsgQueue *queue, u32 kind, u32 sub) {
    BtlMsgQueue *queue_c = queue;
    u32 pos;
    u32 size = GetBlockSize(kind);
    if (size != 0) {
        while ((size & 3) != 0) {
            size++;
        }
        if (size + queue_c->m_bits.m_used <= 0x1F4) {
            u8 *item = &queue_c->m_data[queue_c->m_bits.m_used];
            pos = 0;
            for (u32 j = 0; j < size; j++) {
                queue_c->m_data[queue_c->m_bits.m_used + pos] = 0;
                pos++;
            }
            BtlMsgItemBits *hdr = reinterpret_cast<BtlMsgItemBits *>(item);
            hdr->m_kind = kind;
            hdr->m_len = size;
            hdr->m_sub = sub;
            hdr->m_flag23 = 0;
            hdr->m_flag26 = 1;
            queue_c->m_bits.m_used += size;
            return reinterpret_cast<u32 *>(item);
        }
    }
    sub_DllBattle_000003A8(0, 0, 0);
    return 0;
}
