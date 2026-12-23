#ifndef DLLPSSFAVORITE_UNK_DLLPSSFAVORITE_000015E4_H
#define DLLPSSFAVORITE_UNK_DLLPSSFAVORITE_000015E4_H
#include "types.h"
struct Unk_main_Heap;
struct Unk_DllPssFavorite_000015E4_Window;
struct Unk_DllPssFavorite_000015E4_Text;
struct Unk_DllPssFavorite_000015E4_Icon;

// 16-byte id, copied as a whole
struct Unk_DllPssFavorite_000015E4_Id {
    u32 m_0[4];
};

// 0xE0-byte stack record built from the data found by an id
struct Unk_DllPssFavorite_000015E4_Record {
    u32 m_0[0x38];
};

struct Unk_DllPssFavorite_000015E4_Data {
    u8 m_0[0x3f10];
    u8 m_3f10[4];
};

struct Unk_DllPssFavorite_000015E4_DataHolder {
    Unk_DllPssFavorite_000015E4_Data *m_0;
};

struct Unk_DllPssFavorite_000015E4_Game {
    u8 m_0[0x1c];
    Unk_DllPssFavorite_000015E4_DataHolder *m_1c;
};

struct Unk_DllPssFavorite_000015E4_Work {
    u8 m_0[4];
    Unk_main_Heap *m_4;
};

struct Unk_DllPssFavorite_000015E4_Self {
    u8 m_0[8];
    Unk_DllPssFavorite_000015E4_Work *m_8;
    Unk_DllPssFavorite_000015E4_Window *m_c;
    Unk_DllPssFavorite_000015E4_Text *m_10;
    u8 m_14[4];
    u32 m_18;
    u8 m_1c[0x1608 - 0x1c];
    u8 m_1608[8];
    Unk_DllPssFavorite_000015E4_Icon *m_1610[8];
    u8 m_1630[0x163d - 0x1630];
    u8 m_163d;
};

struct Unk_DllPssFavorite_000015E4_Item {
    u8 m_0[8];
    Unk_DllPssFavorite_000015E4_Id m_8;
    u32 m_18;
    u8 m_1c[4];
    u32 m_20;
    u8 m_24[5];
    u8 m_29;
    u8 m_2a;
};

struct Unk_DllPssFavorite_000015E4_Row {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
    u32 m_10;
    u32 m_14;
    u32 m_18;
};
#endif
