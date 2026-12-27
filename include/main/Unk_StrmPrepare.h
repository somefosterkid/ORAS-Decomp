#ifndef UNK_STRMPREPARE_H
#define UNK_STRMPREPARE_H

#include "types.h"
#include <string.h>

// argument structures of the stream-sound preparation at code.bin:0x0032D130

// external file opener of the sound archive player (+0x114)
struct Unk_SoundFileHook {
    virtual ~Unk_SoundFileHook();  // slots 0, 1
    virtual bool vf2(const char *label);  // is the item one of its files
    virtual void vf3();  // lock
    virtual void vf4();  // unlock
    virtual const char *vf5(char *buf, u32 size, const char *name, const char *ext);
    virtual const void *vf6(const char *label, const char *itemType, const char *fileType, s32 index);

    bool IsEnabled() const { return m_4 != 0; }
    void SetEnabled(bool enabled) { m_4 = enabled; }
    bool IsTargetItem(const char *label) { return m_4 ? vf2(label) : false; }
    void Unlock() { if (m_4) vf4(); }
    const void *Find(const char *label, const char *itemType, const char *fileType, s32 index = 0) {
        if (m_4 == 0) {
            return 0;
        }
        return vf6(label, itemType, fileType, index);
    }
    bool HasFile(const char *label, const char *itemType, const char *fileType) {
        return Find(label, itemType, fileType) != 0;
    }

    u8 m_4;  // enabled
};

struct Unk_ItemInfoD_004BFF8C;
struct Unk_sub_0016B390_Arg2;
struct Unk_sub_004C0540_Arg2;

// hook of the sound archive (+0x8 of Unk_main_vtable_005DC1FC): replaces the parameters of an item
struct Unk_SoundParamHook {
    virtual ~Unk_SoundParamHook();  // slots 0, 1
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual s32 vf5(const char *label);  // type of the sound

    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual u32 vf10(u32 id, Unk_ItemInfoD_004BFF8C *info);
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual u32 vf14(u32 id, Unk_sub_004C0540_Arg2 *info);
    virtual void vf15();
    virtual u32 vf16(u32 id, u16 *info);
    virtual u32 vf17(u32 id, Unk_sub_0016B390_Arg2 *info);

    u32 Replace10(u32 id, Unk_ItemInfoD_004BFF8C *info) { return m_4 ? vf10(id, info) : 0; }
    u32 Replace14(u32 id, Unk_sub_004C0540_Arg2 *info) { return m_4 ? vf14(id, info) : 0; }
    u32 Replace16(u32 id, u16 *info) { return m_4 ? vf16(id, info) : 0; }
    u32 Replace17(u32 id, Unk_sub_0016B390_Arg2 *info) { return m_4 ? vf17(id, info) : 0; }

    s32 GetSoundType(const char *label) { return m_4 ? vf5(label) : 0; }
    void SetEnabled(bool enabled) { m_4 = enabled; }

    u8 m_4;  // enabled
};

// one track of a stream sound (13 bytes)
struct Unk_StrmTrack {
    u8 m_0;
    u8 m_1;
    u8 m_2;
    u8 m_3;
    u8 m_4;  // main send, 0..127
    u8 m_5[2];  // effect sends
    u8 m_7;  // low pass, 64: off
    u8 m_8;
    u8 m_9;
    u8 m_a;  // number of channels
    u8 m_b[2];  // channel indices, 0xff: none
};

// the same track as the archive stores it; its constructor is 0x001351E0
struct Unk_StrmInfoTrack {
    Unk_StrmInfoTrack();
    u8 m_0;
    u8 m_1;
    u8 m_2;
    u8 m_3;
    u8 m_4;  // main send, 0..127
    u8 m_5[2];  // effect sends
    u8 m_7;  // low pass, 64: off
    u8 m_8;
    u8 m_9;
    u8 m_a;  // number of channels
    u8 m_b[2];  // channel indices, 0xff: none
};

struct Unk_StrmData {
    Unk_StrmData() : m_0(0), m_2(0), m_38(1.0f), m_3c(127), m_3f(0) {
        memset(m_3d, 0, sizeof(m_3d));
    }
    u16 m_0;
    u16 m_2;
    Unk_StrmInfoTrack m_4[4];
    f32 m_38;
    u8 m_3c;
    u8 m_3d[2];
    u8 m_3f;  // stream file type
};

// the values every kind of sound has in the archive (0x001529E0 fills it)
struct Unk_StrmSoundInfo {
    u32 m_0;  // file id
    u32 m_4;  // player id
    u32 m_8;  // player id of the actor
    s32 m_c;  // priority
    s32 m_10;  // volume, 0..127
    u8 m_14;
    u8 m_15;
    s8 m_16;
};

struct Unk_StrmLoopInfo {
    Unk_StrmLoopInfo() : m_0(0), m_4(0), m_8(0) {}
    s8 m_0;  // loop flag
    s32 m_4;
    s32 m_8;
};

// what the archive says of a sequence sound (0x00152A38 fills it)
struct Unk_SeqSoundInfo {
    Unk_SeqSoundInfo() : m_0(0), m_14(0), m_18(0), m_19(0) {
        for (s32 i = 0; i < 4; i++) {
            m_4[i] = 0xFFFFFFFF;
        }
    }
    u32 m_0;  // start offset
    u32 m_4[4];  // banks
    u32 m_14;  // tracks
    u8 m_18;
    s8 m_19;
};

// what the archive says of a wave sound (0x00152A90 fills it)
struct Unk_WaveSoundInfo {
    Unk_WaveSoundInfo() : m_4(0), m_8(0), m_9(0) {}
    s32 m_0;  // index
    u32 m_4;  // tracks
    u8 m_8;
    s8 m_9;
};

// overrides of the caller, one struct per kind of sound (in Unk_SoundStartInfo)
struct Unk_SeqStartInfo {
    Unk_SeqStartInfo() : m_0(0), m_4(0) {
        for (s32 i = 0; i < 4; i++) {
            m_8[i] = 0xFFFFFFFF;
        }
    }
    const void *m_0;  // sequence data
    const char *m_4;  // start label
    u32 m_8[4];  // banks, -1: not replaced
};

struct Unk_WaveStartInfo {
    Unk_WaveStartInfo() : m_0(0), m_4(0), m_8(0), m_9(-1) {}
    const void *m_0;  // wave data
    s32 m_4;
    u8 m_8;
    s8 m_9;
};

struct Unk_SoundStartInfo {
    Unk_SoundStartInfo() : m_0(0), m_30(0), m_84(0) {}
    u32 m_0;  // which of the fields are set
    u8 m_4;  // unit of the start offset
    s32 m_8;  // start offset (bit 0)
    u32 m_c;  // player id (bit 1)
    s32 m_10;  // priority (bit 2)
    u32 m_14;  // player id of the actor (bit 3)
    Unk_SeqStartInfo m_18;  // (bit 4)
    s32 m_30;  // stream file index (bit 5)
    Unk_StrmData m_34;  // (bit 9)
    Unk_WaveStartInfo m_74;  // (bit 6)
    u32 m_80;  // (bit 7, the one bit 0x0032C1A4 does not read)
    u32 m_84;  // (bit 8)
};

#endif
