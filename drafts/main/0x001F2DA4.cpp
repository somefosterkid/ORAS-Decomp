//! 0x001F2DA4 sub_main_001F2DA4
#include "types.h"
#include "main/Unk_sub_main_001F2DA4_Coder.h"

extern "C" u32 sub_main_001F3A70(const u8 *data, Unk_sub_main_001F2DA4_Model *model, Unk_sub_main_001F2DA4_Decoder *rc, u32 *pRead);

static __forceinline u32 ReadWord(const u32 *p)
{
    return (*p & 0xFFFFFF) | ((u32)((const u8 *)p)[3] << 24);
}

static __forceinline u32 ReadWordBig(const u32 *p)
{
    u32 v = *p;
    return (v << 24) | (((v >> 8) & 0xFF) << 16) | (((v >> 16) & 0xFF) << 8) | ((const u8 *)p)[3];
}

extern "C" void sub_main_001F2DA4(const u32 *src, u8 *dst, u32 *work)
{
    u32 pos = 0;
    Unk_sub_main_001F2DA4_Model literalModel(work, 9);
    u32 used;
    u32 * val = work + 0x400;
    Unk_sub_main_001F2DA4_Model distanceModel(val, 12);
    Unk_sub_main_001F2DA4_Decoder decoder;
    u32 size = ReadWord(src++) >> 8;
    if (size == 0) {
        size = ReadWord(src++);
    }
    decoder.m_code = ReadWordBig(src);
    const u8 *stream = (const u8 *)(src + 1);
    while (pos < size) {
        u32 symbol = sub_main_001F3A70(stream, &literalModel, &decoder, &used);
        stream += used;
        if (symbol < 0x100) {
            dst[pos] = (u8)symbol;
        } else {
            u32 length = (u8)symbol + 3;
            u16 distance = (u16)(sub_main_001F3A70(stream, &distanceModel, &decoder, &used) + 1);
            stream += used;
            if (pos + length > size || pos < distance) {
                break;
            } else {
                u16 count = (u16)length;
                for (;;) {
                    if (count == 0) {
                        break;
                    }
                    dst[pos] = dst[pos - distance];
                    pos++;
                    count--;
                }
            }
        }
    }
}
