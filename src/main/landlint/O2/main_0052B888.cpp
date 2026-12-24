//@flags: O2
//! 0x0052B888 sub_main_0052B888
#include "types.h"
#include <string.h>
#include "Unk_StreamReader_0052B888.h"


//! 0x0052B888 sub_main_0052B888
extern "C" s32 sub_main_0052B888(StreamReader *reader, u16 *out) {
    bool ok = true;
    ReadSource *src = reader->m_src;
    u32 pos = reader->m_pos;
    if (src->m_size - pos >= sizeof(u16)) {
        s32 base = src->m_base;
        const u8 *p = src->m_data + base;
        memcpy(out, p + pos, sizeof(u16));
        reader->m_pos += sizeof(u16);
        return 1;
    }
    u16 zero = 0;
    reader->m_failed = ok;
    *out = zero;
    return zero;
}
