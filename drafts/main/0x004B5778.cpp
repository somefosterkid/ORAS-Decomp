//@flags: fpreg
//! 0x004B5778 sub_main_004B5778
#include "types.h"
#include "main/Unk_main_struct_002FD140.h"
#include "nw_ut_Flag_g6t897.h"

extern "C" void sub_main_00183FA0(void *dst, const void *src, u32 size);

static __forceinline bool Ask1(Unk_main_struct_002FD140 *stream, u32 size) {
    if (stream->m_4 + size > stream->m_8) {
        return true;
    }
    return false;
}

// the inlined sub_002FD140: append size bytes, or note the overflow
static inline void Write(const void *src, u32 size, Unk_main_struct_002FD140 *stream)
{
    if (Ask1(stream, size)) {
        stream->m_c = 1;
    } else {
        sub_main_00183FA0(stream->m_4, src, size);
        Unk_main_struct_002FD140 *stream_in1 = stream;
        stream_in1->m_4 += size;
    }
}

static inline void WriteWord(Unk_main_struct_002FD140 *const &stream, const u32 &value)
{
    if (stream->m_4 + sizeof(u32) > stream->m_8) {
        stream->m_c = 1;
    } else {
        *reinterpret_cast<u32 *>(stream->m_4) = value;
        stream->m_4 += sizeof(u32);
    }
}

// a packet header: the first register and the number of words behind the first one
static inline u32 Header(u16 firstReg, const u8 &extra)
{
    Unk_GpuCommandHeader header;
    header.m_Word = 0;
    header.m_Bits.m_ExtraWords = extra;
    header.m_Word |= firstReg;
    header.m_Bits.m_ByteMask = 0xf;
    return header.m_Word;
}

// bytes behind the first word of a packet
static inline s32 RestSize(const u32 &size) { return size - sizeof(u32); }

static __forceinline bool Ask2(Unk_main_struct_002FD140 *stream, const s32 &rest) {
    if (stream->m_4 + rest > stream->m_8) {
        return true;
    }
    return false;
}

// count words for one register in packets of up to 256; the words after the first are padded to an even number
extern "C" void sub_main_004B5778(const void *, Unk_main_struct_002FD140 *stream, u32 firstReg, const u32 *words, u32 count)
{
    Unk_main_struct_002FD140 *stream_c = stream;
    s32 done = 0;
    const u16 start = static_cast<u16>(firstReg);
    do {
        u32 command[2];
        command[0] = words[done];
        u32 n = count > 0x100 ? 0x100 : count;
        {
            u32 arg2_1 = n - 1;
            command[1] = Header(start, arg2_1);
        }
        Write(command, sizeof(command), stream_c);
        s32 rest = RestSize(n * sizeof(u32));
        {
            const u32 *next = &words[done + 1];
            if (rest > 0) {
                {
                    if (Ask2(stream_c, rest)) {
                        stream_c->m_c = 1;
                    } else {
                        sub_main_00183FA0(stream_c->m_4, next, rest);
                        {
                            u8 * *g_4 = &stream_c->m_4;
                            (*g_4) += rest;
                        }
                    }
                }
            }
        }
        if (!(n & 1)) {
            WriteWord(stream_c, 0);
        }
        count -= n;
        done += n;
    } while (count != 0);
}
