//! 0x004C1F0C sub_main_004C1F0C
#include "types.h"
#include "proto/sub_main_00175378.h"

extern "C" s16 *sub_main_003359C4(void *player, s32 index);
extern "C" s16 *sub_main_003331A8(void *track, s32 index);

static __forceinline u8 ReadByte(const u8 **cursor) {
    return *(*cursor)++;
}

static __forceinline u16 Read16(const u8 **cursor) {
    u16 high = ReadByte(cursor) << 8;
    u8 low = ReadByte(cursor);
    return high | low;
}

static __forceinline u32 ReadVarLen(const u8 **cursor) {
    u32 value = 0;
    u8 byte;
    do {
        byte = ReadByte(cursor);
        value = (value << 7) | (byte & 0x7F);
    } while (byte & 0x80);
    return value;
}

static __forceinline s16 *GetVariable(void *player, void *track, s32 index) {
    if (index < 0x20) {
        return sub_main_003359C4(player, index);
    }
    if (index < 0x30) {
        return sub_main_003331A8(track, index - 0x20);
    }
    return 0;
}

extern "C" u32 sub_main_004C1F0C(void *self, const u8 **cursor, void *player, void *track, u32 type) {
    s16 max;
    u32 result = 0;
    switch (type) {
    case 1:
        result = ReadByte(cursor);
        break;
    case 2:
        result = Read16(cursor);
        break;
    case 3:
        result = ReadVarLen(cursor);
        break;
    case 5:
        {
            s16 *variable = GetVariable(self, track, ReadByte(cursor));
            if (variable) {
                result = *variable;
            }
            break;
        }
    case 4:
        {
            s16 min = Read16(cursor);
            max = Read16(cursor);
            s32 random = sub_main_00175378();
            s32 range = max - min;
            result = min + (((range + 1) * random) >> 16);
            break;
        }
    }
    return result;
}
