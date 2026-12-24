#ifndef INCLUDE_MAIN_UNK_00332AE4_H
#define INCLUDE_MAIN_UNK_00332AE4_H
#include "types.h"

struct Unk_00332AE4_Stream {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual u32 GetSize();
    virtual void Seek(s32 offset, s32 origin);
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual u32 Tell();
};

struct Unk_00332AE4_Loader {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void Skip(Unk_00332AE4_Stream *stream);
    virtual bool Load(Unk_00332AE4_Stream *stream, u32 channelCount, void **buffers);
};

struct Unk_00332AE4_Globals {
    u32 m_00;
    Unk_00332AE4_Loader *m_04;
};

struct Unk_00332AE4_Info {
    u8 m_00[8];
    u8 m_08;
    u8 m_09[3];
    u32 m_0c;
    u8 m_10[8];
    u32 m_18;
    u32 m_1c;
    u8 m_20[8];
    u32 m_28;
};

struct Unk_00332AE4_Out {
    u8 m_00[0x18];
    s32 m_18;
    u32 m_1c;
    u32 m_20;
    u32 m_24[8];
    u32 m_44;
    u32 m_48;
    u8 m_4c;
};

struct Unk_00332AE4_Player {
    u8 m_00[0x14];
    Unk_00332AE4_Stream *m_14;
    Unk_00332AE4_Info *m_18;
    u8 m_1c[4];
    u32 m_20;
    u8 m_24[0x18];
    u32 m_3c;
    u32 m_40;
    u32 m_44;
    u8 m_48[4];
    u32 m_4c;
    u32 m_50;
    u8 m_54;
    u8 m_55;
    u8 m_56[2];
    u32 m_58;
    u32 m_5c;
    u32 m_60;
    u32 m_64;
    u8 m_68[0xbc4];
    bool (*m_c2c)(u32 *region, void *arg);
    void *m_c30;
};
#endif
