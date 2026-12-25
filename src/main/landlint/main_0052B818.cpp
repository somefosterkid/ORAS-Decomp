//! 0x0052B818 sub_main_0052B818
#include "types.h"
#include "Unk_StreamReader_0052B888.h"

static __forceinline const u8 *At(const ReadSource *src, const u32 &position) {
    s32 base = src->m_base;
    const u8 *data = src->m_data;
    return data + base + position;
}
extern "C" s32 sub_main_0052B818(StreamReader *reader, u32 *out) {
    ReadSource *src = reader->m_src;
    const bool &end = true;
    if (src->m_size - reader->m_pos >= sizeof(u32)) {
        const u8 *p = At(src, reader->m_pos);
        *out = (*reinterpret_cast<const u32 *>(p) & ~0xFF000000) | (p[3] << 0x18);
        reader->m_pos += sizeof(u32);
        return 1;
    }
    reader->m_failed = end;
    *out = 0;
    return 0;
}
