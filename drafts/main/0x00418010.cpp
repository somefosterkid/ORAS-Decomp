//@flags: fpreg
//! 0x00418010 sub_main_00418010
#include "types.h"
#include "Unk_Rec48_002CD3C4.h"
#include "main/Unk_main_Obj_004183EC.h"

extern "C" s32 sub_main_002CD3C4(u8 *reader, Unk_Rec48_002CD3C4 *header, const u8 *data, u32 size);
extern "C" s32 sub_main_002CD2B4(Unk_Rec20_002CD2B4 *entry, const Unk_Rec48_002CD3C4 *header, u32 index);
extern "C" s32 sub_main_002CD7D4(u8 *reader, Unk_Block_002CD3C4 *parts, const u8 *data, u32 size);
extern "C" void sub_main_00300CDC(void *dst, const void *src, u32 size);

static __forceinline s32 ReadParts(u8 *const &reader, Unk_Block_002CD3C4 *parts, Unk_Block_002CD3C4 block, const u32 &offset, u32 size)
{
    if (offset + size > block.m_size) {
        return 0;
    }
    return sub_main_002CD7D4(reader, parts, block.m_data + offset, size);
}

static __forceinline void CopyBlock(u8 *dst, const Unk_Block_002CD3C4 &block)
{
    sub_main_00300CDC(dst, block.m_data, block.m_size);
}

extern "C" s32 sub_main_00418010(Unk_main_Obj_004183EC *self, u32 index, u8 *dst, u32 capacity, u32 *outSize)
{
    Unk_Block_002CD3C4 parts[2];
    Unk_Rec20_002CD2B4 entry;
    Unk_Rec48_002CD3C4 header;
    if (!sub_main_002CD3C4(self->m_8, &header, self->m_1c.m_data, self->m_1c.m_size)) {
        return 0;
    }
    if (!header.m_22) {
        return 0;
    }
    if (header.m_28 < 2) {
        return 0;
    }
    if (!sub_main_002CD2B4(&entry, &header, index)) {
        return 0;
    }
    if (!ReadParts(self->m_8, parts, self->m_1c, entry.m_8, entry.m_4)) {
        return 0;
    }
    u32 total = parts[0].m_size + parts[1].m_size;
    *outSize = total;
    if (total > capacity) {
        return 0;
    }
    CopyBlock(dst, parts[0]);
    CopyBlock(dst + parts[0].m_size, parts[1]);
    return 1;
}
