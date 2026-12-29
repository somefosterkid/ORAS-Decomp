#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_00008ABC_CLASSES_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_00008ABC_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllField_00008ABC.cpp; names are guesses
#include "DllField/upstream/f_DllField_00008ABC.h"

extern "C" {
void* f_DllField_000001F8(u32 size, Unk_Heap* heap);
void f_DllField_00000520(void* text, u32 length);
}
class Unk_SubProc {
public:
    Unk_SubProc() : unk_4(0), unk_8(false), unk_C(0), unk_10(0), unk_14(0) {}
    virtual void vf0();
    void* operator new(__typeof__(sizeof(0)) size, Unk_Heap* heap) throw() { return f_DllField_000001F8(size, heap); }
    u32 unk_4;
    bool unk_8;
    u32 unk_C;
    u32 unk_10;
    u32 unk_14;
};

class Unk_SubWindowProc : public Unk_SubProc {
public:
    Unk_SubWindowProc(Unk_DllField_Field_f_DllField_00008ABC* field) : unk_18(0), m_field(field), unk_20(false) {}
    virtual void vf0();
    u32 unk_18;
    Unk_DllField_Field_f_DllField_00008ABC* m_field;
    bool unk_20;
};

namespace app {
namespace battle_house {
class SubWindowBattleHouseSelectProc : public Unk_SubWindowProc {
public:
    typedef void (SubWindowBattleHouseSelectProc::*Step)();
    SubWindowBattleHouseSelectProc(Unk_DllField_Field_f_DllField_00008ABC* field) : Unk_SubWindowProc(field) {
        f_DllField_00000520(m_text, 0x1A);
    }
    virtual void vf0();
    Step m_step;
    u8 pad_2C[4];
    s8 m_result;
    u8 pad_31[7];
    u64 unk_38;
    u32 unk_40;
    u8 m_text[0x1C];
    Unk_DllField_HouseGame* m_game;
    u8 pad_64[0xC];
};

class Event {
public:
    u32 vf4(Unk_DllField_HouseGame* game);
    u8 pad_0[0x18];
    u32 m_step;
    u32 m_at;
    void* m_work;
    SubWindowBattleHouseSelectProc* m_window;
};

}
}

#endif
