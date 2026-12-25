#ifndef INCLUDE_UNK_DLLPOKELISTVTABLE_00012994_H
#define INCLUDE_UNK_DLLPOKELISTVTABLE_00012994_H

#include "types.h"
#include "Vec3.h"
#include "HeapNew.h"
#include "DllPokeList/Unk_DllPokeListVtable_00012954.h"
#include "Unk_main_vtable_005DD480.h"
#include "Unk_main_vtable_005DD470.h"
#include "Unk_main_vtable_005DFA2C.h"
#include "Unk_main_vtable_005DFA1C.h"
#include "Unk_main_vtable_005DD054.h"
#include "DllBattle/Sheet0034CE9C.h"

// a position whose default constructor is out of line (DllPokeList 0x000109BC, empty)
struct Unk_DllPokeList_Pos : public Vec3 {
    Unk_DllPokeList_Pos();
};

// module DllPokeList; vtable of 2 slots
// RTTI: ...::DrawerBase at +0x0, ...::G2dLayoutContainer at +0xc, app::util::Controller at +0x20
class Unk_DllPokeListVtable_00012994 : public Unk_DllPokeListVtable_00012954, public Unk_main_vtable_005DD480, public Unk_main_vtable_005DD470 {
public:
    using Unk_DllPokeListVtable_00012954::m_4;  // all three bases have an m_4
    Unk_DllPokeListVtable_00012994(Unk_main_Heap *heap, Unk_main_Heap *deviceHeap, void *cursorFiles, void *renderer,
                                   Unk_DllPokeList_DrawerParam param);  // 0x000019CC
    virtual ~Unk_DllPokeListVtable_00012994();  // slots 0,1
    Unk_main_Heap *m_28;
    Unk_main_Sheet0034CE9C *m_2c[4];  // button sets, [0] stays empty
    u8 m_3c;
    void *m_40;  // +0x40, classgrow: game access sites
    void *m_44;  // +0x44, classgrow: game access sites
    u32 m_48;  // +0x48, classgrow: game access sites
    void *m_4c;  // +0x4c, classgrow: game access sites
    u32 m_50;  // +0x50, classgrow: game access sites
    void *m_54;  // +0x54, classgrow: game access sites
    u8 m_58;
    Unk_DllPokeList_Pos m_5c[8];
    u8 m_bc[8];  // per party slot, set to 1 by 0x7C3C
    u8 m_c4;
    u8 m_c5;
    Vec3 m_c8;
    u8 m_d4;
    u8 m_d5[6];  // cleared by 0x000107F8, indexed by 0xE80C
    Unk_main_vtable_005DFA2C *m_dc;
    Unk_main_vtable_005DFA1C *m_e0;
    Unk_main_vtable_005DD054 *m_e4;
};

// allocated with size 0xe8 by 0x0000EDEC (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_DllPokeListVtable_00012994_size_check[(sizeof(Unk_DllPokeListVtable_00012994) == 0xe8) ? 1 : -1];
#endif

#endif
