#ifndef MAIN_UNK_001FD75C_H
#define MAIN_UNK_001FD75C_H
#include "types.h"

struct Unk_001FD75C_Info {
    u16 m_magic;
    u32 m_4;
    u32 m_maxSize;
    u32 m_usedSize;
    u32 m_maxCount;
    u32 m_count;
    u32 m_18;
    u32 m_maxEntrySize;
};

struct Unk_001FD75C_Block {
    Unk_001FD75C_Info m_info;
    u8 m_data[0x190];
};

struct Unk_001FD75C_Handle {
    u32 m_0;
    u32 m_4;
};

// the id of a message: 8 bytes (assigned by armcc's own 8 byte copy, so the member is a byte array)
class Unk_001FD75C_MessageId {
public:
    Unk_001FD75C_MessageId();                            // 0x00200B4C
    explicit Unk_001FD75C_MessageId(const u8 *data);     // 0x00200B24

    u8 m_data[8];
};

struct Unk_001FD75C_Msg {
    u32 m_0;
    u32 m_size;
    u32 m_8;
    u32 m_c;
    u32 m_10;
    u8 unk_14[0x58];
    u8 m_6c;
    u8 m_6d;
};

struct Unk_001FD75C_Date {
    u32 m_0;
    u32 m_4;
    u32 m_8;
};

struct Unk_001FD75C_Meta {
    u8 unk_0[0x60];
    Unk_001FD75C_Date m_date;
    u32 m_6c;
};

struct Unk_001FD75C_Stamp {
    s64 m_time;
};

struct Unk_001FD75C_Entry {
    u32 m_0;
    u32 m_size;
};

class Unk_001FD75C_Owner {
public:
    virtual ~Unk_001FD75C_Owner();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual s32 vf8(u32 id, u32 kind, const void *messageId, u32 idSize, void *buf, u32 size, u8 *work);
    virtual void vf9();
    virtual s32 vf10(u32 id, const void *messageId, u32 idSize, u32 a4);

    u32 m_4;
    u8 m_8;
    u8 m_9;
    u8 m_a;
    u8 m_b;
    u8 unk_C[0x1a0];
    u8 m_work[0x50];
    Unk_001FD75C_Block m_blocks[2];
    u8 unk_55C[0x320];
    Unk_001FD75C_Info m_new[2];
};
#endif
