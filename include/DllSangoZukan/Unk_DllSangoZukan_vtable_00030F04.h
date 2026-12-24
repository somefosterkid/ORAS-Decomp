#ifndef INCLUDE_UNK_DLLSANGOZUKAN_VTABLE_00030F04_H
#define INCLUDE_UNK_DLLSANGOZUKAN_VTABLE_00030F04_H

#include "types.h"
#include "Unk_ZukanLink.h"
#include "DllSangoZukan/Unk_DllSangoZukan_ScreenArg.h"
#include "DllSangoZukan/Unk_DllSangoZukan_WaitFlow.h"
#include "DllSangoZukan/Unk_DllSangoZukan_ZukanSearch.h"
#include "DllSangoZukan/Unk_ZukanPair.h"
struct Unk_main_Heap;
struct Unk_DllBattle_Obj8;
class Unk_DllSangoZukan_vtable_00030DF8;
class Unk_DllSangoZukan_vtable_00030E90;

extern "C" void sub_DllSangoZukan_000002B0(u32 a, u32 b, u32 c);

// Unk_DllSangoZukan_vtable_00030F04 (module DllSangoZukan, as-rev2 vtable): the entry page of the Zukan, one of the five
// sub-screens of Unk_DllSangoZukan_ScreenSelector. A zk_util::WaitFlowBase (17 slots) like the other four.
// Offsets are the game's; names are guesses.

// Polymorphic helper object reached through m_12c: only the slot offsets seen called are known
struct Unk_DllSangoZukan_vtable_00030F04_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
};

// What the page shows about one form of a species, filled in by DllSangoZukan:000153D4 (0xe8 bytes).
struct Unk_ZukanEntryInfo {
    u16 m_no;       // +0x0: copy of the Unk_ZukanFormSpec
    u8 m_form;
    u8 m_sex;
    bool m_rare;
    u8 m_5;
    void *m_8;
    u8 m_c;         // +0xc: 0 caught, 1 seen, 2 unknown
    u16 m_e;        // +0xe: species table value (data 0002F42C); 0: no area page
    u32 m_10;
    u32 unk_14;
    u32 m_18;
    u32 unk_1c;
    u32 m_20;
    u32 m_24;
    u32 m_28;
    u16 m_2c;
    u16 m_seen;     // +0x2e
    u16 m_caught;   // +0x30
    u8 m_32;
    u8 m_33;        // +0x33: has areas
    u8 m_areas[0xb4];  // +0x34: per zone, bits 0-2: the three encounter kinds

    u8 GetArea(u32 zone) const {
        u8 area = 0;
        if (zone < 0xb4) {
            area = m_areas[zone];
        } else {
            sub_DllSangoZukan_000002B0(0, 0, 0);
        }
        return area;
    }
};

// the state machine of the page: a state, its step and a counter
struct Unk_ZukanEntrySeq {
    u32 m_state;
    u32 m_step;
    u32 m_count;
    Unk_ZukanEntrySeq() : m_state(0), m_step(0), m_count(0) {}
    __forceinline void Change(u32 next) {
        m_state = next;
        m_step = 0;
        m_count = 0;
    }
    __forceinline void Next() { m_step++; }
};

// how the page is left and what goes with it: handed to Unk_ZukanLinkEntries m_c, m_10
struct Unk_ZukanEntryExit {
    u32 m_kind;   // 2: another entry follows, everything shared stays; 3: not set
    u32 m_value;
    Unk_ZukanEntryExit() { Set(3, 0); }
    void Set(u32 kind, u32 value) {
        m_value = value;
        m_kind = kind;
    }
};

class Unk_DllSangoZukan_vtable_00030F04 : public Unk_DllSangoZukan_WaitFlow {
public:
    Unk_DllSangoZukan_vtable_00030F04(const Unk_DllSangoZukan_ScreenArg &arg);  // DllSangoZukan:0000F12C
    virtual ~Unk_DllSangoZukan_vtable_00030F04();  // slots 0,1 (D1,D0), DllSangoZukan:0000F238
    virtual void vf2();  // slot 2, DllSangoZukan:0000E820
    virtual void vf3();  // slot 3, DllSangoZukan:0000E61C
    virtual void vf4();  // slot 4, DllSangoZukan:0000E69C
    virtual void vf5();  // slot 5, DllSangoZukan:00028850
    virtual void vf6();  // slot 6, DllSangoZukan:0002886C
    virtual void vf7();  // slot 7, DllSangoZukan:00028898
    virtual void vf8();  // slot 8, DllSangoZukan:0000EBC4
    virtual void vf9();  // slot 9, DllSangoZukan:0000ECFC
    virtual void vf10();  // slot 10, DllSangoZukan:0000E3A8
    virtual void vf11();  // slot 11, DllSangoZukan:0000EC5C
    virtual void vf12();  // slot 12, DllSangoZukan:0000EFE0
    virtual void vf13();  // slot 13, DllSangoZukan:0000EC28
    virtual void vf14();  // slot 14, DllSangoZukan:0000ED28
    virtual void vf15();  // slot 15, DllSangoZukan:000288F0
    virtual void vf16();  // slot 16, DllSangoZukan:000289A0
    // m_4 (the base's byte) counts the steps, modulo 12
    void CountStep() { m_4 = (m_4 + 1u) % 12; }

    // +0x8 .. +0x20: copy of the Unk_DllSangoZukan_ScreenArg
    Unk_ZukanScreenHost *m_8;
    Unk_main_Heap *m_c;
    u32 m_10;
    void *m_14;
    Unk_ZukanLink *m_18;
    void *m_1c;
    void *m_20;
    void *m_24;
    u32 m_28;  // +0x28: resource
    Unk_DllBattle_Obj8 *m_2c;  // +0x2c: layout of the page
    Unk_DllBattle_Obj8 *m_30;  // +0x30: second layout
    nw::lyt::Pane *m_34;
    nw::lyt::Pane *m_38;
    Unk_ZukanEntryInfo m_info;  // +0x3c
    u32 m_124;
    void *m_128;
    Unk_DllSangoZukan_vtable_00030F04_Poly *m_12c;  // slots called: 0x20
    void *m_130;
    void *m_134;  // +0x134: the zone data of the area page
    bool m_138;
    bool m_139;
    u32 m_13c;  // step of slots 8-14
    bool m_140;
    bool m_141;  // +0x141: m_144 is valid
    u32 m_144;
    bool m_148;
    bool m_149;
    u32 m_14c;
    u32 m_150[3];  // +0x150: the marks of the three encounter kinds that are on
    Unk_ZukanEntrySeq m_seq;  // +0x15c
    bool m_168;
    Unk_ZukanEntryExit m_exit;  // +0x16c
    u32 m_174;
    Unk_DllSangoZukan_vtable_00030DF8 *m_178;  // +0x178: touch bar listener
    Unk_DllSangoZukan_vtable_00030E90 *m_17c;  // +0x17c: touch bar listener of the area page
    bool m_180;
};

// 32-bit build: the object is 0x184 bytes.
#endif
