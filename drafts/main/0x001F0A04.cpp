//@flags: fpreg
//! 0x001F0A04 sub_main_001F0A04
#include "types.h"
#include <string.h>
#include "main/Unk_main_0050A5F8.h"
#include "proto/sub_00133218.h"
#include "proto/sub_0015EBE0.h"

extern Unk_0050A5F8_State data_005F63FC;
extern Unk_0050A5F8_Work data_00631214;
extern Unk_0050A5F8_Block data_00631224[0x400];
extern f32 data_00617A80;
extern const Unk_0050A5F8_Limits data_00596714;
extern const s32 data_005F641C[][4];
extern u8 data_00687B20[];

static inline u32 AlignSize(u32 size) {
    return (size + 0x1f) & ~0x1f;
}

static inline void Finish() {
    if (data_005F63FC.m_3 == 0 && data_005F63FC.m_2 != 0) {
        sub_00133218(0xF42400);
        data_005F63FC.m_2 = 0;
    }
}

static inline u32 WorkSize(u16 width, u16 height) {
    if (width > 0x280 || height > 0x1e0) {
        return 0;
    }
    return AlignSize(((s32) (width * height)) * 5 + ((s32) (width * height)) / 8 + 0x40000);
}

static inline u8 *AllocBlock(Unk_0050A5F8_Block *blocks, u32 size) {
    {
        u8 *heap = data_005F63FC.m_heap;
        if (heap == 0) {
            return 0;
        }
        u32 need = AlignSize(size);
        for (u32 i = 1; i < data_005F63FC.m_blockCount; i++) {
            Unk_0050A5F8_Block &block = blocks[i];
            if (block.m_used == 0 && block.m_size >= need) {
                    block.m_used = 1;
                return block.m_data;
            }
        }
        if (need <= data_005F63FC.m_heapSize - data_005F63FC.m_heapUsed && data_005F63FC.m_blockCount < 0x400) {
            Unk_0050A5F8_Block &block = blocks[data_005F63FC.m_blockCount];
            u8 *data = heap + data_005F63FC.m_heapUsed;
            block.m_used = 1;
            block.m_size = need;
            block.m_data = data;
            data_005F63FC.m_heapUsed += need;
            data_005F63FC.m_blockCount++;
            return data;
        }
    }
    return 0;
}

static inline void FreeBlock(Unk_0050A5F8_Block *blocks, u8 *data) {
    for (u32 i = 1; i < data_005F63FC.m_blockCount; i++) {
        if (blocks[i].m_data == data) {
            blocks[i].m_used = 0;
            break;
        }
    }
}
extern "C" void sub_main_001C3D90();
extern "C" void sub_main_001C33C4();
extern "C" void sub_main_003016E0(void *dst, u32 size);
extern "C" u8 sub_main_0050A5F8(Unk_0050A5F8_Work *work, Unk_0050A5F8_Source *source, u32 *size, s32 *kind, s32 *flag, Unk_0050A5F8_Found *found);
extern "C" u8 sub_main_0050A554(u8 *data, u32 size, s32 *kind);
extern "C" s32 sub_main_001C54C8(u8 *data, u32 size, s32 *kind, u8 *out, u32 *a4, u32 *a5, u32 *a6);
extern "C" s32 sub_main_001F0A04(void *, Unk_0050A5F8_Result *result, const Unk_0050A5F8_Source *source) {
    const Unk_0050A5F8_Source * h2 = source;
    s32 kindCopy;
    s32 i;
    u32 size;
    s32 kind;
    u32 extra;
    u32 first;
    u32 third;
    s32 flag;
    u8 *heap;
    u32 width;
    u32 height;
    u32 offset;
    Unk_0050A5F8_Block *blocks;
    f32 scale;
    u8 *data;
    s32 length;
    i = 0;
    size = 0;
    kind = 0;
    Unk_0050A5F8_Found found;
    {
        Unk_0050A5F8_Source request;
        Finish();
        heap = data_005F63FC.m_heap;
        if (heap == 0) {
            return 6;
        }
        if (result == 0 || h2 == 0 || h2->m_8 < 0 || h2->m_c < 0 || h2->m_10 < 0 || h2->m_14 < 0) {
            data_005F63FC.m_result = 1;
            return 1;
        }
        width = source->m_width;
        height = source->m_height;
        if (WorkSize(width, height) - 8 > data_005F63FC.m_heapSize) {
            return 3;
        }
        data_005F63FC.m_blockCount = 0;
        sub_main_003016E0(data_00631224, sizeof(data_00631224));
        data_005F63FC.m_buffer14 = heap;
        u32 width_in = width;
        data_005F63FC.m_buffer18 = heap + AlignSize(width_in * height);
        offset = AlignSize(width * height) + AlignSize(width * height * 4);
        s32 h0 = source->m_width * source->m_height;
        data_005F63FC.m_heapUsed = offset + AlignSize(h0 / 8);
        data_005F63FC.m_buffer1C = heap + offset;
        memset(&request, 0, sizeof(request));
        memset(&data_00631214.m_params, 0, sizeof(data_00631214.m_params));
        f32 one = 0.0f;
        sub_main_003016E0(&found, sizeof(found));
        data_00631214.m_params.m_0 = one;
        data_00631214.m_params.m_4 = 0.025f;
        request.m_width = source->m_width;
        request.m_height = source->m_height;
        request.m_4 = source->m_4;
        request.m_8 = source->m_8;
        request.m_c = source->m_c;
        request.m_10 = source->m_10;
        request.m_14 = source->m_14;
        sub_main_001C3D90();
        blocks = data_00631214.m_blocks;
        for (; i < 6; i++) {
            kind = 0;
            flag = 1;
            size = 0;
            data_005F63FC.m_result = sub_main_0050A5F8(&data_00631214, &request, &size, &kind, &flag, &found);
            scale = data_00617A80;
            if (data_005F63FC.m_result == 0) {
                data = AllocBlock(blocks, size);
                if (data == 0) {
                    data_005F63FC.m_result = 2;
                    return 3;
                }
                data_005F63FC.m_result = sub_main_0050A554(data, size, &kind);
                if (data_005F63FC.m_result == 0) {
                    first = 0;
                    extra = 0;
                    first = 0;
                    third = 0;
                    switch (*data >> 4) {
                    case 1:
                        data_005F63FC.m_mode = 0;
                        break;
                    case 2:
                        data_005F63FC.m_mode = 1;
                        break;
                    case 4:
                        data_005F63FC.m_mode = 3;
                        break;
                    case 8:
                        data_005F63FC.m_mode = 2;
                        break;
                    default:
                        data_005F63FC.m_mode = 3;
                        break;
                    }
                    kindCopy = (u8)kind;
                    length = sub_main_001C54C8(data, size, &kindCopy, result->m_data, &first, &extra, &third);
                    if (length <= 0) {
                        data_005F63FC.m_result = 2;
                    } else if (length > data_005F641C[kind][data_00596714.m_v[data_00687B20[0x74]]]) {
                        data_005F63FC.m_result = 1;
                    } else {
                        u32 h1 = (u32)0x1b13;
                        result->m_length = length;
                        result->m_18 = extra;
                        result->m_1c = (s16)first;
                        result->m_20 = third;
                        sub_0015EBE0(result->m_data + length, (u8)h1 - length);
                    }
                }
                FreeBlock(blocks, data);
                if (data_005F63FC.m_result == 0) {
                    break;
                }
            }
            switch (i) {
            case 0:
                if (scale != 0.0f) {
                    data_00631214.m_params.m_0 = scale * 10.0f;
                }
                f32 one = 1;
                data_00631214.m_params.m_8 = one;
                break;
            case 1:
                if (scale != 0.0f) {
                    data_00631214.m_params.m_0 = scale * 10.0f;
                }
                data_00631214.m_params.m_4 = 0.0f;
                break;
            case 2:
                data_00631214.m_params.m_0 *= 0.75f;
                data_00631214.m_params.m_4 = 0.15f;
                break;
            case 3:
                data_00631214.m_params.m_0 = scale * 3.5f;
                data_00631214.m_params.m_4 = 0.025f;
                break;
            case 4:
                data_00631214.m_params.m_0 *= 6.17309952f;
                break;
            }
        }
    }
    sub_main_001C33C4();
    switch (data_005F63FC.m_result) {
    case 0:
        result->m_kind = kind;
        result->m_mode = data_005F63FC.m_mode;
        s32 h3 = found.m_10 + source->m_8;
        result->m_0 = h3;
        s32 h4 = found.m_8;
        result->m_4 = h4 + source->m_c;
        result->m_8 = found.m_c + source->m_c;
        result->m_c = found.m_14 + source->m_8;
        return 0;
    case 6:
    case 8:
        if (kind > 0x28) {
            return 4;
        }
        return 2;
    case 2:
        return 3;
    default:
        return 2;
    }
}
