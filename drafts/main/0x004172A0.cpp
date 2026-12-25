//@flags: fpreg
//! 0x004172A0 sub_main_004172A0
#include "types.h"
#include "main/Unk_main_004172A0.h"

static __forceinline s32 Unk_004172A0_Inc(const Unk_004172A0_Pos &p) { return p.m_pos + 1; }
extern "C" s32 sub_main_004172A0(Unk_004172A0_Stream *s) {
    if (s->m_active && s->m_count < s->m_total) {
        s->m_chunk.m_pos = Unk_004172A0_Inc(s->m_chunk);
        s->m_count++;
        if (s->m_chunk.m_size <= s->m_chunk.m_pos) {
            s->m_chunk.m_pos = 0;
            s32 size;
            s32 result = sub_main_001F5EBC(&size, s->m_src.m_handle, s->m_src.m_buffer, 0x40);
            if ((s32)(result & 0x80000000) < 0) {
                sub_main_001F5DF8(s->m_src.m_handle);
                s->m_src.m_handle = 0;
                Unk_004172A0_Stream * s_in = s;
                u8 quiet = s_in->m_quiet;
                s_in->m_active = 0;
                if (!quiet) {
                    sub_main_0041554C(result);
                }
                return 0;
            }
            s->m_chunk.m_size = size;
        }
        return s->m_chunk.m_pos < s->m_chunk.m_size;
    }
    return 0;
}
