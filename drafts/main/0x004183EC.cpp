//@flags: fpregO2
//! 0x004183EC sub_main_004183EC
#include "types.h"
#include "Unk_Rec48_002CD3C4.h"
#include "Unk_Rec16_002CD7D4.h"
#include "main/Unk_main_Obj_004183EC.h"

extern "C" s32 sub_main_002CD3C4(u8 *reader, Unk_Rec48_002CD3C4 *header, Unk_Block_002CD3C4 block);
extern "C" u32 sub_main_002CD2B4(Unk_Rec20_002CD2B4 *entry, Unk_Rec48_002CD3C4 *header, u32 index);
extern "C" u32 sub_main_002CD7D4(u8 *reader, Unk_Rec16_002CD7D4 *out, const u8 *data, u32 length);

static __forceinline u32 ReadEntry(Unk_Rec16_002CD7D4 *out, u8 *reader, Unk_Block_002CD3C4 block, const Unk_Rec20_002CD2B4 &entry) {
    u32 offset = entry.m_8;
    u32 length = entry.m_4;
    if (offset + length > block.m_size) {
        return 0;
    }
    return sub_main_002CD7D4(reader, out, block.m_data + offset, length);
}

extern "C" u32 sub_main_004183EC(Unk_main_Obj_004183EC *self) {
    Unk_Rec48_002CD3C4 header;
    Unk_Rec16_002CD7D4 twinVec[2];
    Unk_Rec20_002CD2B4 entry;
    s8 h1;
    if (!sub_main_002CD3C4(self->m_8, &header, self->m_1c) || header.m_22 == 0) {
        return 0;
    }
    u32 firstIndex = 0;
    u32 secondIndex = 1;
    if (header.m_28 < 2) {
        return 0;
    }
    u32 found = sub_main_002CD2B4(&entry, &header, firstIndex);
    if (found == 0) {
        return found;
    }
    if (!ReadEntry(&twinVec[0], self->m_8, self->m_1c, entry)) {
        return 0;
    }
    found = sub_main_002CD2B4(&entry, &header, secondIndex);
    if (found == 0) {
        return found;
    }
    if (!ReadEntry(&twinVec[1], self->m_8, self->m_1c, entry)) {
        return 0;
    }
    s32 h0 = twinVec[0].m_C;
    s32 h4 = twinVec[1].m_4;
    h1 = twinVec[0].m_4;
    s32 h2 = twinVec[1].m_C;
    if (((s32) (h1 + h0)) > h4 + (u32)h2) {
        return ((u32) ((s8)h1 + h0));
    } else {
        return h2 + twinVec[1].m_4;
    }
}
