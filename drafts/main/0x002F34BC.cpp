//! 0x002F34BC sub_main_002F34BC
#include "types.h"
#include "main/SceneShaderParams.h"
#include "nw_gfx_ParticleCommandCache.h"

extern "C" {
void *sub_001304D8(u32 area);
u32 sub_00164A34(const void *address);
}

static __forceinline u32 AttributeType(u32 formatType) {
    u32 type = 0;
    switch (formatType) {
    case 0x1400:
        return 0;
    case 0x1401:
        type = 1;
        break;
    case 0x1402:
        return 2;
    case 0x1406:
        type = 3;
        break;
    }
    return type;
}

static __forceinline u32 AttributeStride(u32 formatType, u32 dimension) {
    switch (formatType) {
    case 0x1400:
    case 0x1401:
        break;
    case 0x1402:
        dimension *= 2;
        break;
    case 0x1406:
        dimension *= 4;
        break;
    default:
        dimension = 0;
        break;
    }
    return dimension;
}

static __forceinline u32 AttributeToFloat24(const f32 &x) {
    u32 mantissa = (((u32) (*reinterpret_cast<const u32 *>(&x))) << 9) >> 9;
    s32 exponent = (((u32) (*reinterpret_cast<const u32 *>(&x))) << 1) >> 24;
    u32 sign = ((u32) (*reinterpret_cast<const u32 *>(&x))) & 0x80000000;
    if (sign) {
        sign = 0x800000;
    }
    if ((((u32) (*reinterpret_cast<const u32 *>(&x))) & 0x7fffffff) != 0) {
        mantissa >>= 7;
        exponent -= 0x40;
        if (exponent < 0) {
            return sign;
        }
        if (exponent > 0x7f) {
            return 0x7f0000;
        }
    } else {
        mantissa >>= 7;
        exponent = 0;
    }
    return mantissa | sign | (exponent & 0x7f) << 16;
}

static __forceinline u32 * Step1(u32 * &command) {
    u32 *fixedWord = &command[11];
    return fixedWord;
}
extern "C" void sub_main_002F34BC(nw::gfx::Unk_ParticleCommandCache *cache, nw::gfx::Unk_ParticleShapeOwner *owner) {
    for (s32 i = 0; i < 2; i++) {
        nw::gfx::Unk_ParticleCommandCache * cache_in = cache;
        u8 bufferSide = i;
        u32 base = sub_00164A34(sub_001304D8(0x20000));
        u32 *command = cache_in->m_AttributeCommand[bufferSide];
        s32 count = cache_in->m_AttributeCount;
        command[0] = 0xa0000000 | (cache_in->m_AttributeCount - 1);
        command[1] = 0x000B02B9;
        command[2] = cache_in->m_AttributeCount - 1;
        command[3] = 0x10242;
        command[4] = 0;
        command[5] = 0x801F02BB;
        command[6] = 0;
        command[7] = 0;
        command[8] = (s32)base >> 3;
        command[9] = 0x80000000 | ((count * 3 + 28) & 0xff) << 20 | 0xf0000 | 0x200;
        command[10] = 0;
        command[11] = (count - 1) << 28;
        u32 *registerWords = &command[4];
        s32 pos = 12;
        s32 index = 0;
        u32 *formatWords = &command[10];
        u32 *fixedWord = Step1(command);
        for (s32 k = 0; k < cache_in->m_AttributeCount; k++) {
            const nw::gfx::Unk_ParticleAttribute &a = cache_in->m_Attributes[k];
            if (a.m_IsStream) {
                registerWords[index / 8 * 2] |= (cache_in->m_Attributes[k].m_Register & 0xf) << (index % 8 * 4);
                u32 formatType = cache_in->m_Attributes[k].m_FormatType;
                u32 dimension = cache_in->m_Attributes[k].m_Dimension;
                formatWords[index / 8] |= (AttributeType(formatType) + dimension * 4 - 4) << (index % 8 * 4);
                u8 side;
                if (cache_in->m_Attributes[k].m_IsStream) {
                    side = (cache_in->m_IsSwapped ? static_cast<u8>(1 - bufferSide) : bufferSide);
                } else {
                    side = 0;
                }
                u32 address = sub_00164A34(cache_in->m_Attributes[k].m_Data[side]);
                cache_in->m_Attributes[k].m_Patch[bufferSide] = &command[pos];
                command[pos++] = address - base;
                command[pos++] = index;
                command[pos++] = 0x10000000 + (AttributeStride(formatType, dimension) << 16);
                index++;
            }
        }
        for (s32 c = 0; c < (count - index) * 3; c++) {
            command[pos++] = 0;
        }
        if (pos & 1) {
            command[pos++] = 0;
        }
        for (s32 k = 0; k < cache_in->m_AttributeCount; k++) {
            if (!cache_in->m_Attributes[k].m_IsStream) {
                registerWords[index / 8 * 2] |= (cache_in->m_Attributes[k].m_Register & 0xf) << (index % 8 * 4);
                u32 value[4] = {0, 0, 0, 0};
                const f32 *source = cache_in->m_Attributes[k].m_IsStream ? 0 : cache_in->m_Attributes[k].m_Data[0];
                for (s32 c = 0; c < cache_in->m_Attributes[k].m_Dimension; c++) {
                    value[c] = AttributeToFloat24(source[c]);
                }
                cache_in->m_Attributes[k].m_Patch[bufferSide] = &command[pos + 2];
                command[pos] = index;
                command[pos + 1] = 0x803F0232;
                command[pos + 2] = value[3] << 8 | value[2] >> 16;
                command[pos + 3] = value[2] << 16 | value[1] >> 8;
                command[pos + 4] = value[0] | value[1] << 24;
                command[pos + 5] = 0;
                *fixedWord |= 1 << (index + 8);
                index++;
                pos += 6;
            }
        }
        command[pos] = 0x76543210;
        command[pos + 1] = 0x801F028B;
        command[pos + 2] = 0xFEDCBA98;
        command[pos + 3] = 0;
        pos += 4;
        cache_in->m_AttributeCommandSize[bufferSide] = pos * 4;
    }
    u32 *bufferCommand = cache->m_BufferCommand;
    s32 pos = 0;
    s32 streamCount = 0;
    nw::gfx::Unk_ParticleCommandCache *cache_in1 = cache;
    for (s32 k = 0; k < cache_in1->m_AttributeCount; k++) {
        if (cache_in1->m_Attributes[k].m_IsStream) {
            bufferCommand[pos++] = 0;
            bufferCommand[pos++] = 0xf0000 | static_cast<u16>(0x205 + streamCount * 3);
            streamCount++;
        }
    }
    for (s32 i = 0; i < streamCount; i++) {
        bufferCommand[pos++] = i;
        bufferCommand[pos++] = 0x803F0232;
        bufferCommand[pos++] = 0;
        bufferCommand[pos++] = 0;
        bufferCommand[pos++] = 0;
        bufferCommand[pos++] = 0;
    }
    cache_in1->m_BufferCommandSize = pos * 4;
    nw::gfx::Unk_ResParticleShapeData *shape = owner->m_Shape;
    if (shape != 0 && (shape->m_TypeInfo & 0x40000001) != 0x40000001) {
        shape = 0;
    }
    const s32 *modeOffset = &shape->m_PrimitiveModeOffset;
    const u32 *primitiveMode = nw::gfx::ResOffset<const u32>(modeOffset);
    u32 *draw = cache_in1->m_DrawCommand;
    u32 mode;
    if (*primitiveMode == 0x80000000) {
        mode = 0;
    } else if (*primitiveMode == 0x10000000) {
        mode = 5;
    } else if (*primitiveMode == 0x20000000) {
        mode = 3;
    } else if (*primitiveMode == 0x40000000) {
        mode = 8;
    }
    draw[0] = 0x7FFF0000 | mode << 1;
    draw[1] = 0x804F02B0;
    draw[2] = 0;
    draw[3] = 0;
    draw[4] = 0;
    draw[6] = 0;
    draw[5] = 0;
    draw[7] = 0x20229;
    draw[8] = 0;
    draw[9] = 0x20253;
    draw[10] = 0x300;
    draw[11] = 0x2025E;
    draw[12] = 1;
    draw[13] = 0xF025F;
    draw[14] = 0;
    draw[15] = 0x10245;
    draw[16] = 1;
    draw[17] = 0xF022F;
    draw[18] = 1;
    draw[19] = 0x10245;
    draw[20] = 1;
    draw[21] = 0xF0231;
    draw[22] = 0;
    draw[23] = 0x8025E;
    draw[24] = 0;
    draw[25] = 0x8025E;
    draw[26] = 1;
    draw[27] = 0xF0111;
    draw[28] = 1;
    draw[29] = 0xF0110;
    cache_in1->m_DrawCommandSize = 30 * 4;
}
