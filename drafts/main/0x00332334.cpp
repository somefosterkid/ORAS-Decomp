//@flags: fpreg
//! 0x00332334 sub_main_00332334
#include "types.h"
#include "iface/Unk_iface_nw_io_FileStream.h"
#include "Unk_main_struct_00332334.h"

extern u8 data_00690260[];

extern "C" void sub_main_0017E418(void *data, u32 size);
extern "C" void sub_main_00300CDC(void *dst, const void *src, u32 size);
extern "C" s32 sub_main_00331324(Unk_main_struct_00332334 *reader, u16 *history1, u16 *history2, u32 block, u32 channelCount);
extern "C" u32 sub_main_003314B4(u32 samples, s32 format);
extern "C" void sub_main_00331804(Unk_main_struct_00332334_Context *context, const Unk_main_struct_00332334_Adpcm *adpcm, u32 samples, const u8 *data);

static __forceinline void SeekSample(Unk_main_struct_00332334 *reader) {
    reader->m_blockIndex = reader->m_sample / reader->m_info->m_block.m_samples;
    reader->m_stream->vf16(reader->m_info->m_block.m_bytes * reader->m_channelCount * reader->m_blockIndex + reader->m_dataOffset, 0);
}

static __forceinline u32 Step1(Unk_main_struct_00332334 * &reader, u32 rest) {
    rest -= reader->m_loopEnd - reader->m_sample;
    return rest;
}
extern "C" s32 sub_main_00332334(Unk_main_struct_00332334 *reader, Unk_main_struct_00332334_Block *block, u8 **buffers, s32 index, u32 startOffset) {
    u32 sampleOffset = 0;
    bool updateContext = false;
    s32 loopCount = 0;
    if (startOffset != 0) {
        if (reader->m_format == 3) {
            startOffset = startOffset / 14 * 14;
        }
        u32 rest = startOffset;
        while (reader->m_sample + rest >= reader->m_loopEnd) {
            rest = Step1(reader, rest);
            if (!reader->nextLoop(&reader->m_loopStart, &reader->m_loopEnd)) {
                reader->m_sample = reader->m_loopEnd;
                reader->m_isFinished = 1;
                block->m_sampleCount = 0;
                return 1;
            }
            reader->m_sample = reader->m_loopStart;
            loopCount++;
        }
        reader->m_sample += rest;
        SeekSample(reader);
        if (reader->m_format == 3) {
            updateContext = true;
        }
    }
    u32 sampleCount = 0;
    u32 bufferOffset = 0;
    bool isFirst = true;
    u32 sampleBegin = reader->m_sample;
    do {
        u32 blockSamples;
        u32 blockBytes;
        if (reader->m_blockIndex != reader->m_lastBlockIndex) {
            blockSamples = reader->m_info->m_block.m_samples;
            blockBytes = reader->m_info->m_block.m_bytes;
        } else {
            blockSamples = reader->m_info->m_lastBlockSamples;
            blockBytes = reader->m_info->m_lastBlockBytes;
        }
        u32 offset = reader->m_sample % reader->m_info->m_block.m_samples;
        u32 aligned;
        if (reader->m_format == 3) {
            aligned = offset / 14 * 14;
        } else {
            aligned = offset;
        }
        if (isFirst) {
            sampleOffset = offset - aligned;
            if (updateContext) {
                u16 history1[8];
                u16 history2[8];
                s32 position = reader->m_stream->vf21();
                if (!sub_main_00331324(reader, history1, history2, reader->m_blockIndex, reader->m_channelCount)) {
                    return 0;
                }
                reader->m_stream->vf16(position, 0);
                for (u32 i = 0; i < reader->m_channelCount; i++) {
                    reader->m_contexts[i].m_history1 = history1[i];
                    reader->m_contexts[i].m_history2 = history2[i];
                }
            }
        }
        u32 skip = sub_main_003314B4(aligned, reader->m_format);
        u32 copyBytes = blockBytes - skip;
        u32 samples = blockSamples - offset;
        u32 channel = 0;
        while (channel < reader->m_channelCount) {
            if (reader->m_owner->m_isCancelled) {
                return 0;
            }
            u32 count = 2;
            if (reader->m_channelCount < channel + 2) {
                count = reader->m_channelCount - channel;
            }
            u32 size = blockBytes * count;
            if (reader->m_stream->vf9(data_00690260, size) != size) {
                return 0;
            }
            for (u32 i = 0; i < count; i++, channel++) {
                u8 *source = data_00690260 + blockBytes * i;
                u8 *target = buffers[channel] + bufferOffset;
                sub_main_00300CDC(target, source + skip, copyBytes);
                sub_main_0017E418(target, copyBytes);
                if (updateContext && isFirst) {
                    Unk_main_struct_00332334_Context *context = &reader->m_contexts[channel];
                    context->m_predictor = source[0];
                    sub_main_00331804(context, &reader->m_adpcm[channel], offset, source);
                }
            }
        }
        reader->m_sample += samples;
        sampleCount += samples;
        bufferOffset += copyBytes;
        reader->m_blockIndex++;
        if (reader->m_sample == reader->m_loopEnd) {
            if (reader->nextLoop(&reader->m_loopStart, &reader->m_loopEnd)) {
                reader->m_sample = reader->m_loopStart;
                loopCount++;
                SeekSample(reader);
            } else {
                reader->m_sample = reader->m_loopEnd;
                reader->m_isFinished = 1;
            }
            break;
        }
        isFirst = false;
    } while (sampleCount == 0);
    if (reader->m_format == 3) {
        if (sampleBegin == 0) {
            for (u32 i = 0; i < reader->m_channelCount; i++) {
                block->m_contexts[i] = &reader->m_adpcm[i].m_start;
            }
        } else if (reader->m_info->m_isLoop && reader->m_info->m_loopStart == sampleBegin) {
            for (u32 i = 0; i < reader->m_channelCount; i++) {
                block->m_contexts[i] = &reader->m_adpcm[i].m_loop;
            }
        } else if (startOffset != 0) {
            for (u32 i = 0; i < reader->m_channelCount; i++) {
                block->m_contexts[i] = &reader->m_contexts[i];
            }
        } else {
            for (u32 i = 0; i < reader->m_channelCount; i++) {
                block->m_contexts[i] = 0;
            }
        }
    } else {
        for (u32 i = 0; i < reader->m_channelCount; i++) {
            block->m_contexts[i] = 0;
        }
    }
    block->m_index = index;
    block->m_sampleCount = sampleCount;
    block->m_sampleBegin = sampleBegin;
    block->m_sampleOffset = sampleOffset;
    block->m_loopCount = loopCount;
    block->m_isLast = reader->m_isFinished;
    return 1;
}
