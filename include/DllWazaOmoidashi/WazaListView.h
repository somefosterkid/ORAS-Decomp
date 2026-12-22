#ifndef INCLUDE_DLLWAZAOMOIDASHI_WAZALISTVIEW_H
#define INCLUDE_DLLWAZAOMOIDASHI_WAZALISTVIEW_H

#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"

struct Unk_WazaListSource;
struct Unk_WazaListLoader;

// one 0x1C-byte row of the move-list layout table at data_DllWazaOmoidashi_00006148
struct Unk_WazaListRow {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
    u32 m_10;
    u32 m_14;
    u32 m_18;
};

extern const Unk_WazaListRow data_DllWazaOmoidashi_00006148[];

// the screen object: the common base, then its two helpers (+0x88, +0x90)
class Unk_WazaListView : public Unk_main_vtable_005DCCE8 {
public:
    u8 m_74[0x88 - 0x74];
    Unk_WazaListSource *m_88;
    u8 m_8c[0x90 - 0x8C];
    Unk_WazaListLoader *m_90;
};

// second base of the screen object in the thunked entry (+0x74)
struct Unk_WazaListListener {
    u32 m_0;
};

class Unk_WazaListViewListening : public Unk_main_vtable_005DCCE8, public Unk_WazaListListener {
public:
    u8 m_78[0x88 - 0x78];
    Unk_WazaListSource *m_88;
    u8 m_8c[0x90 - 0x8C];
    Unk_WazaListLoader *m_90;
};

#endif
