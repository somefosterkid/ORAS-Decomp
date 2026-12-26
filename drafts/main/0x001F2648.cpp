//@flags: fpregO2
//! 0x001F2648 sub_main_001F2648
#include "types.h"
#include <stdint.h>

static __forceinline u32 LHReadTable(u16 *table, const u8 *src, const u32 bitSize) {
    const u8 *p = src;
    u32 index = 1;
    u8 stream = 0;
    const u16 mask = (1 << bitSize) - 1;
    const u32 limit = (1 << bitSize) * 2;
    u32 tableSize;
    u32 readBytes;
    u32 bitNum;
    if (bitSize > 8) {
        tableSize = *(const u16 *)p;
        p += 2;
        readBytes = 2;
    } else {
        tableSize = *p;
        p += 1;
        readBytes = 1;
    }
    bitNum = 0;
    tableSize = (tableSize + 1) * 4;
    while (readBytes < tableSize || bitNum >= bitSize) {
        while (bitNum < bitSize) {
            stream = *p++ | (stream << 8);
            bitNum += 8;
            readBytes++;
        }
        if (index < limit) {
            table[index++] = mask & (stream >> (bitNum - bitSize));
        }
        bitNum -= bitSize;
    }
    return tableSize;
}

static __forceinline u32 Step1(u16 *lengthTable, u32 &size, const u8 * &in) {
    if (size == 0) {
        size = (*(const u32 *)in & 0x00ffffff) | (in[3] << 24);
        in += 4;
    }
    u32 lengthBytes = LHReadTable(lengthTable, in, 9);
    return lengthBytes;
}
extern "C" void sub_main_001F2648(const u8 *src, u8 *dst, u16 *work) {
    u16 *lengthTable = work;
    u32 size = ((*(const u32 *)src & 0x00ffffff) | (src[3] << 24)) >> 8;
    u16 *distTable = work + 0x400;
    const u8 *in = src + 4;
    u32 count = 0;
    u32 lengthBytes = Step1(lengthTable, size, in);
    in += lengthBytes;
    s16 distBytes = LHReadTable(distTable, in, 5);
    u32 bitCount = 0;
    in += distBytes;
    u32 pos = 0;
    u32 cur = 0;
    while (count < size) {
        u16 *node = lengthTable + 1;
        u16 value;
        for (;;) {
            if (bitCount == 0) {
                bitCount = 8;
                cur = in[pos++];
            }
            bitCount--;
            u32 bit = (cur >> bitCount) & 1;
            u32 offset = (s16)bit + ((((*node & 0x7f) + 1) << 1));
            u32 leaf = *node & (0x100 >> bit);
            node = (u16 *)((uintptr_t)node & ~(uintptr_t)3);
            if (leaf) {
                value = node[offset];
                break;
            }
            node += (u8)offset;
        }
        u32 h1 = size;
        if (value < 0x100) {
            dst[count++] = value;
        } else {
            u16 length = (value & 0xff) + 3;
            node = distTable + 1;
            u32 h0 = count + (s8)length;
            u16 n;
            for (;;) {
                s32 h2 = 8;
                s16 h5 = (s16)h2;
                if (bitCount == 0) {
                    bitCount = (u8)h5;
                    cur = in[pos++];
                }
                bitCount--;
                u8 bit = (cur >> bitCount) & 1;
                s32 h4 = *node;
                u32 offset = (((h4 & 7) + 1) << 1) + bit;
                u32 leaf = (*node) & (0x8 >> (s16)bit);
                node = (u16 *)((uintptr_t)node & ~(uintptr_t)3);
                u32 h3 = offset;
                if (leaf) {
                    n = node[h3];
                    break;
                }
                node += offset;
            }
            u16 dist = 0;
            if (n != 0) {
                dist = 1;
                while (--n != 0) {
                    dist <<= 1;
                    if (bitCount == 0) {
                        bitCount = 8;
                        cur = in[pos++];
                    }
                    bitCount--;
                    dist |= (cur >> bitCount) & 1;
                }
            }
            dist++;
            if (h0 > size) {
                length = h1 - count;
            }
            while ((s8)length--) {
                dst[count] = dst[count - dist];
                count++;
            }
        }
    }
}
