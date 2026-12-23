#ifndef MAIN_UNK_MAIN_0035F5A4_H
#define MAIN_UNK_MAIN_0035F5A4_H

#include "types.h"

class Unk_WidgetList;
struct Unk_main_struct_00402734_A1;
struct Unk_main_0035F5A4_Obj38;
struct Unk_main_0035F5A4_Obj3C;

struct Unk_main_0035F5A4_Save {
    u8 unk_0[0x13140];
    u8 m_13140[4];
};

struct Unk_main_0035F5A4_SaveRef {
    Unk_main_0035F5A4_Save *m_0;
};

struct Unk_main_0035F5A4_Record {
    u16 m_0;
    u16 m_2;
    u32 m_4;
    u32 m_8;
};

struct Unk_main_0035F5A4_Entry {
    Unk_main_0035F5A4_Record m_0;
    u8 m_c;
    u8 m_d;
    u8 unk_e[6];
};

struct Unk_main_0035F5A4_Obj {
    u8 unk_0[0x28];
    Unk_main_0035F5A4_SaveRef *m_28;
    u8 unk_2c[8];
    Unk_main_struct_00402734_A1 *m_34;
    Unk_main_0035F5A4_Obj38 *m_38;
    Unk_main_0035F5A4_Obj3C *m_3c;
    Unk_WidgetList *m_40;
    u8 unk_44[4];
    Unk_main_0035F5A4_Entry m_48[20];
    u16 m_1d8;
    u16 m_1da[3];
};

#endif
