// The search of the Zukan list screen: the search terms, the result list and the sorter object (users at
// DllSangoZukan:0000FB84 and 00016418). Offsets are the game's, the names are guesses.
#ifndef INCLUDE_DLLSANGOZUKAN_UNK_DLLSANGOZUKAN_ZUKANSEARCH_H
#define INCLUDE_DLLSANGOZUKAN_UNK_DLLSANGOZUKAN_ZUKANSEARCH_H

#include "types.h"

// what the save data knows about one species
struct Unk_ZukanSeenFlags {
    u16 m_form : 6;
    u16 m_sex : 2;
    u16 m_rare : 1;
    u16 m_seen : 1;
    u16 m_caught : 1;
    u16 m_valid : 1;
    u16 m_rest : 4;
};

struct Unk_ZukanFoundEntry {
    s16 m_no;
    Unk_ZukanSeenFlags m_flags;
};

// the search terms; the value after each member means "not set"
struct Unk_ZukanSearchTerms {
    u32 m_sort;
    s32 m_initial;  // 0x32
    s32 m_type1;    // 0x12
    s32 m_type2;    // 0x12
    s32 m_color;    // 0xa
    s32 m_shape;    // 0xe
    s32 m_form;     // 2; 0: mega forms, 1: shiny ones
    s32 m_caught;   // 2; 0: caught, 1: not caught
};

// one form of a species as main's 004EC40C reads it (6 bytes set by the search, then a pointer)
struct Unk_ZukanFormSpec {
    u16 m_no;
    u8 m_form;
    u8 m_sex;
    bool m_rare;
    u8 m_5;
    void *m_8;
    Unk_ZukanFormSpec(void *a) : m_5(0), m_8(a) {}
};

class Unk_ZukanShapeTable;  // body shapes, only passed on

// the sorter in main (methods at 0046A13C-0046B2AC)
class Unk_ZukanSorter {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    u8 unk_4[8];
    Unk_ZukanShapeTable *m_c;
};

#endif
