// g6t1196: table walked by sub_DllBattle_0009D690 / 0009E934 (24 bytes per element) and the object they are
// handed; fields at the offsets those two functions read.
#ifndef INCLUDE_UNK_DATA_DLLBATTLE_000D9468_H
#define INCLUDE_UNK_DATA_DLLBATTLE_000D9468_H

#include "types.h"

struct Unk_data_DllBattle_000D9468 {
    u8 unk_0;
    u8 m_1;
    u8 unk_2[2];
    s32 m_4;
    u8 unk_8[4];
    u8 m_C;
    u8 m_D;
    u8 m_E;
    u8 m_F;
    u8 m_10;
    u8 unk_11[3];
    s32 m_14;
};

// the object at +0x20 of the view: only its virtual slot 13 (+0x34) is used
class Unk_DllBattle_0009D690_Gate {
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual s32 v13();
};

struct Unk_DllBattle_0009D690_View {
    u8 unk_0[0xC];
    void* m_C;
    u8 unk_10[0x10];
    Unk_DllBattle_0009D690_Gate* m_20;
    u8 unk_24[0xCC];
    u8 m_F0[4];
    void* m_F4;
    u8 unk_F8[4];
    void* m_FC;
};

extern "C" const Unk_data_DllBattle_000D9468 data_DllBattle_000D9468[];
extern "C" const Unk_data_DllBattle_000D9468 data_DllBattle_000D9924[];  // 9 rows of the same layout
extern "C" void sub_DllBattle_00001720(void* layout, void* res, u32 pane, void* font, s32 msg, u32 x, u32 y, u32 w, u32 h, u32 align, void* out);
extern "C" void sub_DllBattle_000016D8(void* layout, u32 index, s32 value);

#endif
