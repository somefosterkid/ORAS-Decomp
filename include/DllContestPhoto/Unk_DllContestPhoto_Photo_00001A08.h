#ifndef INCLUDE_DLLCONTESTPHOTO_UNK_DLLCONTESTPHOTO_PHOTO_00001A08_H
#define INCLUDE_DLLCONTESTPHOTO_UNK_DLLCONTESTPHOTO_PHOTO_00001A08_H
#include "types.h"
struct Unk_main_Heap;

extern "C" void *sub_DllContestPhoto_00000410(u32 size, Unk_main_Heap *heap);

struct Unk_DllContestPhoto_Date {
    u8 year;
    u8 month;
    u8 day;
};

struct Unk_DllContestPhoto_Time {
    u64 m_0;
};

struct Unk_DllContestPhoto_Record {
    u16 m_0[13];
    u8 m_1a;
    u32 m_1c;
    u64 m_20;
    u8 m_28;
    u8 m_29;
    u8 m_2a;
    u32 m_2c;
    u8 pad_30[8];
    u64 m_38;
    u8 pad_40[4];
    u8 m_44;
    Unk_DllContestPhoto_Date m_45;
    u8 m_48;
    u8 m_49;
    u8 m_4a;
    u8 m_4b;
    u8 pad_4c[8];
    u8 m_54[0xE000];
    u32 m_e054;
};

struct Unk_DllContestPhoto_Trainer {
    u8 m_0;
};

struct Unk_DllContestPhoto_SaveData {
    u8 pad_0[0x129A0];
    Unk_DllContestPhoto_Trainer m_129a0;
};

struct Unk_DllContestPhoto_GameData {
    Unk_DllContestPhoto_SaveData *m_0;
};

struct Unk_DllContestPhoto_Game {
    u8 pad_0[0x1C];
    Unk_DllContestPhoto_GameData *m_1c;
};

struct Unk_DllContestPhoto_Jpeg {
    u32 m_0;
    u8 m_4;
    u8 pad_5[0xFB];

    static void *operator new(__SIZE_TYPE__ size, Unk_main_Heap *heap) throw() {
        return sub_DllContestPhoto_00000410(size, heap);
    }
    Unk_DllContestPhoto_Jpeg() { m_4 = 0; }
    ~Unk_DllContestPhoto_Jpeg() { m_4 = 0; }
    void Reset() { m_4 = 0; }
};

struct Unk_DllContestPhoto_Work_00001A08 {
    u8 pad_0[0x28];
    u32 *m_28;
    u8 pad_2c[8];
    Unk_main_Heap *m_34;
    Unk_main_Heap *m_38;
    u8 pad_3c[0x20];
    Unk_DllContestPhoto_Record *m_5c;
    u8 pad_60[0xC];
    u8 m_6c;
    u8 m_6d;
    u8 m_6e;
};
#endif
