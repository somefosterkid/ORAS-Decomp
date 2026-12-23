// the reader of one sound stream: it loads the sample blocks of a file into the channel buffers (role from the code
// of 0x00332334 and 0x00331324; no RTTI, no vtable)
#ifndef INCLUDE_UNK_MAIN_STRUCT_00332334_H
#define INCLUDE_UNK_MAIN_STRUCT_00332334_H

#include "types.h"

class Unk_iface_nw_io_FileStream;

// where the ADPCM decoder of a channel stands
struct Unk_main_struct_00332334_Context {
    u16 m_predictor;  // +0x0
    u16 m_history1;   // +0x2
    u16 m_history2;   // +0x4
};

// the ADPCM data of a channel
struct Unk_main_struct_00332334_Adpcm {
    u16 m_coefficients[16];                         // +0x0
    Unk_main_struct_00332334_Context m_start;  // +0x20
    Unk_main_struct_00332334_Context m_loop;   // +0x26
};

// the size of a block
struct Unk_main_struct_00332334_BlockSize {
    u32 m_samples;  // +0x0
    u32 m_bytes;    // +0x4
};

// the stream's header
struct Unk_main_struct_00332334_Info {
    u8 m_unk0[0x8];
    u8 m_isLoop;                                 // +0x8
    u8 m_unk9[0x3];
    u32 m_loopStart;                             // +0xc
    u8 m_unk10[0x8];
    u32 m_loopEnd;                               // +0x18
    Unk_main_struct_00332334_BlockSize m_block;  // +0x1c
    u32 m_lastBlockBytes;                        // +0x24
    u32 m_lastBlockSamples;                      // +0x28
};

// what the owner keeps about the load
struct Unk_main_struct_00332334_Owner {
    u8 m_unk0[0x52];
    u8 m_isCancelled;  // +0x52
};

// one loaded block, sent to the sound thread
struct Unk_main_struct_00332334_Block {
    u8 m_unk0[0x18];
    s32 m_index;                                      // +0x18
    u32 m_sampleBegin;                                // +0x1c
    u32 m_sampleCount;                                // +0x20
    Unk_main_struct_00332334_Context *m_contexts[8];  // +0x24
    u32 m_sampleOffset;                               // +0x44
    s32 m_loopCount;                                  // +0x48
    u8 m_isLast;                                      // +0x4c
};

class Unk_main_struct_00332334 {
public:
    typedef s32 (*LoopCallback)(u32 *position, void *argument);

    Unk_iface_nw_io_FileStream *m_historyStream;  // +0x0
    u8 m_unk4[0x8];
    s32 m_historyOffset;                          // +0xc
    Unk_main_struct_00332334_Owner *m_owner;      // +0x10
    Unk_iface_nw_io_FileStream *m_stream;         // +0x14
    Unk_main_struct_00332334_Info *m_info;        // +0x18
    u8 m_unk1C[0x4];
    u32 m_channelCount;                           // +0x20
    u8 m_unk24[0x18];
    u32 m_blockIndex;                             // +0x3c
    u32 m_lastBlockIndex;                         // +0x40
    u8 m_unk44[0x4];
    u32 m_dataOffset;                             // +0x48
    u8 m_unk4C[0x9];
    u8 m_isFinished;                              // +0x55
    u8 m_unk56[0x2];
    u32 m_loopPosition;                           // +0x58
    u32 m_sample;                                 // +0x5c
    u32 m_loopStart;                              // +0x60
    u32 m_loopEnd;                                // +0x64
    u8 m_unk68[0xa30];
    u8 m_format;                                  // +0xa98, 3 = ADPCM
    u8 m_unkA99;
    Unk_main_struct_00332334_Adpcm m_adpcm[8];    // +0xa9a
    Unk_main_struct_00332334_Context m_contexts[8];  // +0xbfa
    u8 m_unkC2A[0x2];
    LoopCallback m_loopCallback;                  // +0xc2c
    void *m_loopArgument;                         // +0xc30

    // the bounds of the next run through the loop; false: there is none, the stream is over
    __forceinline bool nextLoop(u32 *start, u32 *end) {
        if (m_info->m_isLoop) {
            *start = m_info->m_loopStart;
            *end = m_info->m_loopEnd;
            return true;
        }
        if (m_loopCallback == 0) return false;
        u32 position = m_loopPosition;
        if (!m_loopCallback(&position, m_loopArgument)) return false;
        m_loopPosition = position;
        *end = m_info->m_loopEnd;
        *start = 0;
        return true;
    }
};

#endif
