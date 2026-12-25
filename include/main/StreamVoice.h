#ifndef MAIN_STREAMVOICE_H
#define MAIN_STREAMVOICE_H
#include "types.h"

// g6t1171: records of 0x00331E64 (layout from its accesses, names are our reasoning).
struct StreamVoiceInfo {
    u32 m_00;           // channel count
    u32 m_04;
    u32 m_08;
    u32 m_0C;
};

struct Unk_00332AE4_Stream;

class StreamVoiceSource {
public:
    virtual void vf0();
    virtual void vf1();
    virtual bool Lookup(u32 key, StreamVoiceInfo *out);
    virtual void Skip(Unk_00332AE4_Stream *stream);
    virtual bool Load(Unk_00332AE4_Stream *stream, u32 channelCount, void **buffers);
};

struct StreamVoiceGlobals {
    u32 m_00;
    StreamVoiceSource *m_04;
};
extern StreamVoiceGlobals data_0062B35C;

struct StreamVoiceHw {
    u8 m_00;
    u32 m_04;
    u8 m_08;
    u32 m_0C;
    u32 m_10;
    u8 m_14;
    u8 m_15;
    u8 m_16;
    u32 m_18;
    u32 m_1C;           // block size
    u32 m_20;
    u32 m_24;
    u32 m_28;
    u32 m_2C;
    u32 m_30;
    u8 m_34;
    u8 m_35;
    u8 m_36;
    u8 m_37;
    u8 m_38;
    u8 m_39;
    u8 m_3A;
    u8 m_3B;
    u8 m_3C;
    u8 m_3D;
    u8 m_3E;
    u8 m_3F[1];
};

struct StreamVoicePos {
    u32 m_00;
    u32 m_04;
};

struct StreamVoiceUser {
    u8 m_00[0x10];
    u32 m_10;
    u8 m_14[4];
    u32 m_18[8];
    u16 m_38;
};

struct StreamVoiceLoopStart {
    u32 m_00;
    u32 m_04[6];        // not written by this caller; size from its stack frame
};
typedef bool (*StreamVoiceCallback)(StreamVoiceLoopStart *out, u32 arg);

struct StreamVoice {
    u8 m_00[0x10];
    u32 m_10;
    u32 m_14;
    StreamVoiceHw *m_18;
    u8 m_1C[8];
    u8 m_24;
    u32 m_28;
    u32 m_2C;
    u32 m_30;
    u8 m_34;
    u8 m_35;
    u8 m_36;
    u16 m_38;
    u8 m_3A[6];
    StreamVoicePos m_40;
    u8 m_48[8];
    u32 m_50;
    u8 m_54[4];
    u32 m_58;
    u32 m_5C;
    u32 m_60;
    u32 m_64;
    u8 m_68[0xC2C - 0x68];
    StreamVoiceCallback m_C2C;
    u32 m_C30;
};

#endif
