#include "Unk_HashBuf.h"

extern "C" u32 sub_0056BFA0(Unk_HashHost *host, u32 a1, u32 a2, Unk_HashBuf *buf, u32 sum, u16 *data, u32 bytes);
extern "C" u32 sub_0056C1CC(void *sub, u8 *out1, u8 *out2, Unk_HashBuf *buf, u32 sum, u16 *data, u32 bytes);

u32 Unk_HashBuf::Checksum() const
{
    u32 h = m_seed ^ 0x75BCD15;
    const u16 *begin = m_data;
    const u16 *end = m_data + m_len;
    for (s32 i = 0; i < end - begin; i++)
        h = begin[i] ^ ((h >> 5) | (h << 27));
    return h;
}

//! code.bin:0x0056C790 sub_0056C790
u32 sub_0056C790(Unk_HashHost *host, u32 a1, u32 a2, Unk_HashBuf *buf)
{
    u8 out1[20];
    u8 out2[4];
    u32 r = sub_0056BFA0(host, a1, a2, buf, buf->Checksum(), buf->m_data, buf->m_len * 2);
    if ((r & 0x80000000) && ((r & 0x3fc00) >> 10) == 0x11 && (r & 0x3ff) == 0x6f) {
        r = sub_0056C1CC(host->m_sub, out2, out1, buf, buf->Checksum(), buf->m_data, buf->m_len * 2);
        if (!(r & 0x80000000))
            r = 0xe0c04702;
        else if (((r & 0x3fc00) >> 10) == 0x11 && (r & 0x3ff) == 0x6f)
            r = 0xc8804471;
    }
    return r;
}
