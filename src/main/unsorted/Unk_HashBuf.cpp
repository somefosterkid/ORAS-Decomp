#include "Unk_HashBuf.h"
#include "main/Unk_main_ChunkFind.h"

extern "C" u32 sub_0056BFA0(Unk_HashHost *host, u32 a1, u32 a2, Unk_HashBuf *buf, u32 sum, u16 *data, u32 bytes);
extern "C" u32 sub_0056C1CC(void *sub, u32 *outPos, Unk_main_FileInfo_0056C1CC *outInfo, Unk_HashBuf *buf, u32 sum, u16 *data, u32 bytes);

// The seed mixed with every unit: rotate right by five, then exclusive or.
static inline u32 HashName(const Unk_HashBuf *buf)
{
    const u16 *begin = buf->m_data;
    const u16 *end = begin + buf->m_len;
    u32 hash = buf->m_seed;
    hash ^= 0x075BCD15;
    for (s32 i = 0; i < end - begin; i++) {
        hash = begin[i] ^ ((hash >> 5) | (hash << 27));
    }
    return hash;
}

u32 Unk_HashBuf::Checksum() const
{
    return HashName(this);
}

// Module 0x11 (the file system) with description 0x6F: no such entry.
static inline bool IsNotFound(u32 result)
{
    u32 module = (result & 0x3FC00) >> 10;
    u32 description = 0;
    if (module == 0x11) {
        description = result & 0x3FF;
    }
    return module == 0x11 && description == 0x6F;
}

//! code.bin:0x0056C790 sub_0056C790
u32 sub_0056C790(Unk_HashHost *host, u32 a1, u32 a2, Unk_HashBuf *buf)
{
    u32 pos_in = a1;
    u32 pos = pos_in;
    u32 result = sub_0056BFA0(host, pos, a2, buf, HashName(buf), buf->m_data, buf->m_len * sizeof(u16));
    if ((s32)(result & 0x80000000) < 0 && IsNotFound(result)) {
        Unk_main_FileInfo_0056C1CC info;
        u32 value;
        result = sub_0056C1CC(host->m_sub, &value, &info, buf, HashName(buf), buf->m_data, buf->m_len * sizeof(u16));
        if (!((s32)(result & 0x80000000) < 0)) {
            return 0xE0C04702;
        }
        if (IsNotFound(result)) {
            return 0xC8804471;
        }
    }
    return result;
}
