#ifndef DLLTOWNMAP_UNK_DLLTOWNMAP_VTABLE_0000F1A4_H
#define DLLTOWNMAP_UNK_DLLTOWNMAP_VTABLE_0000F1A4_H

#include "types.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005DCCE8.h"
#include "DllTownmap/TownmapListeners.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F194.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F284.h"

// Names are guesses; only the offsets are the game's.
struct Unk_DllTownmap_vtable_0000F2E0_Poly;
struct Unk_Table3C;
struct Unk_DllTownmap_vtable_0000F1A4;
class Unk_DllTownmap_vtable_0000F4B4;

struct Unk_DllTownmap_Sink {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u32 a, u32 b);
    virtual void vf4(s32 spot);
    virtual void vf5(s32 spot);
};

struct Unk_DllTownmap_Entry00005EE4 {
    u8 pad_0[0x140];
    u32 m_140;
    u32 m_144;
};

struct Unk_DllTownmap_Ref00007130 {
    u16 m_0;
    u8 pad_2[2];
    u16 m_4;
};

struct Unk_DllTownmap_Row {
    u32 m_id;
    u8 pad_4[6];
    u8 m_flag;
    u8 pad_b[0x28 - 0xb];
};

// the two listeners a part view is given together
struct Unk_DllTownmap_Listeners8C {
    Unk_DllTownmap_Listener90* m_0;
    Unk_DllTownmap_Listener8C* m_4;
};
struct Unk_DllTownmap_Listeners88 {
    Unk_DllTownmap_Listener90* m_0;
    Unk_DllTownmap_Listener88* m_4;
};

struct Unk_DllTownmap_Table : public Unk_main_vtable_005DCCE8 {
    u8 pad_74[0x84 - 0x74];
    Unk_DllTownmap_vtable_0000F2E0_Poly* m_84;  // the view's button bar (DllTownmap:0x00002340)
    u8 pad_88[0x98 - 0x88];
    void* m_98;              // +0x98 scroll cursor (main:004C64A4 gives the line in view)
    u8 pad_9c[0xa4 - 0x9c];
    s32 m_a4;
    u8 pad_a8[0xb4 - 0xa8];
    s8 m_b4;                 // selected flag (read with ldrsb)
    u8 pad_b5[3];
    Unk_DllTownmap_Row m_rows[31];
    u32 m_590;               // number of rows
    u8 pad_594[2];
    u16 m_596;               // row of the first line in view
    u8 pad_598[0x5a8 - 0x598];
    Unk_DllTownmap_Listeners8C m_5a8;
    u8 pad_5b0[4];
    __forceinline void SetSelected(bool on) { m_b4 = on ? 1 : 0; }
    inline void SetListeners(Unk_DllTownmap_vtable_0000F1A4* view);
};

struct Unk_DllTownmap_RowB {
    u8 pad_0[4];
    u16 m_id;
    u8 pad_6[2];
    u32 m_flag;
    u8 pad_c[0xa0 - 0xc];
};

struct Unk_DllTownmap_TableB : public Unk_main_vtable_005DCCE8 {
    u8 pad_74[0x84 - 0x74];
    Unk_DllTownmap_vtable_0000F2E0_Poly* m_84;  // the view's button bar
    u8 pad_88[0x98 - 0x88];
    void* m_98;              // +0x98 scroll cursor
    u8 pad_9c[0xa4 - 0x9c];
    s32 m_a4;
    u8 pad_a8[0xac - 0xa8];
    s8 m_ac;                 // selected flag (read with ldrsb)
    u8 pad_ad[0xb0 - 0xad];
    Unk_DllTownmap_RowB m_rows[80];
    u32 m_32b0;              // number of rows
    u8 pad_32b4[0x32ca - 0x32b4];
    u16 m_32ca;              // row of the first line in view
    u8 pad_32cc[0x6308 - 0x32cc];
    Unk_DllTownmap_Listener84* m_6308;
    Unk_DllTownmap_Listener90* m_630c;
    u8 pad_6310[0x10];
    __forceinline void SetSelected(bool on) { m_ac = on ? 1 : 0; }
    inline void SetFirstListener(Unk_DllTownmap_vtable_0000F1A4* view);
    inline void SetSecondListener(Unk_DllTownmap_vtable_0000F1A4* view);
};

// the view made by DllTownmap:0000BFC0
struct Unk_DllTownmap_Part0000BFC0 : public Unk_main_vtable_005DCCE8 {
    u8 pad_74[0x7c - 0x74];
    s8 m_7c;                 // selected flag (read with ldrsb)
    u8 pad_7d[0x88 - 0x7d];
    Unk_DllTownmap_vtable_0000F2E0_Poly* m_88;  // the view's button bar
    u8 pad_8c[0xb4 - 0x8c];
    u16 m_b4;                // id of the place shown
    u8 pad_b6[2];
    Unk_DllTownmap_Listener84* m_b8;
    u8 pad_bc[0xc4 - 0xbc];
    Unk_DllTownmap_Listener90* m_c4;
    u8 pad_c8[0xd0 - 0xc8];
    s32 m_d0;
    __forceinline void SetSelected(bool on) { m_7c = on ? 1 : 0; }
    inline void SetFirstListener(Unk_DllTownmap_vtable_0000F1A4* view);
    inline void SetSecondListener(Unk_DllTownmap_vtable_0000F1A4* view);
};

struct Unk_DllTownmap_RowC {
    u32 m_id;
    u8 pad_4[8];
    u32 m_c;
};

// the view made by DllTownmap:0000B484
struct Unk_DllTownmap_Part0000B484 : public Unk_main_vtable_005DCCE8 {
    u8 pad_74[0x84 - 0x74];
    Unk_DllTownmap_vtable_0000F2E0_Poly* m_84;  // the view's button bar
    u8 pad_88[0x98 - 0x88];
    void* m_98;              // +0x98 scroll cursor
    u8 pad_9c[0xa4 - 0x9c];
    s32 m_a4;
    u8 pad_a8[0xac - 0xa8];
    s8 m_ac;                 // selected flag (read with ldrsb)
    u8 pad_ad[3];
    Unk_DllTownmap_RowC m_rows[100];
    u32 m_6f0;               // number of rows
    u8 pad_6f4[2];
    u16 m_6f6;               // row of the first line in view
    u8 pad_6f8[0x708 - 0x6f8];
    Unk_DllTownmap_Listeners88 m_708;
    __forceinline void SetSelected(bool on) { m_ac = on ? 1 : 0; }
    inline void SetListeners(Unk_DllTownmap_vtable_0000F1A4* view);
};

struct Unk_DllTownmap_ListEntry75D4 {
    u8 pad_0[8];
    u16 m_8;
};

struct Unk_DllTownmap_Holder75D4 {
    u8 pad_0[0xc];
    void* m_c;
};

struct Unk_DllTownmap_ListEntry76AC {
    u8 pad_0[0x20];
    u32 m_20;
    u32 m_24[6];
};

// a text/number window that shows values; guessed from the call shapes
struct Unk_DllTownmap_Window : public Unk_main_vtable_005DCC80_Target {};
void sub_00362580(Unk_DllTownmap_Window* w, u32 field, u32 value, u32 digits, u32 a, u32 b);
void sub_00362DE4(Unk_DllTownmap_Window* w, u32 a, u32 b, u32 c);

class Unk_DllTownmap_vtable_0000F2E0;

// the town map view; +0x58/+0x5c are UIView's
struct Unk_DllTownmap_vtable_0000F1A4 : public Unk_main_vtable_005DCCE8,
    public Unk_DllTownmap_Listener74, public Unk_DllTownmap_Listener78, public Unk_DllTownmap_Listener7C,
    public Unk_DllTownmap_Listener80, public Unk_DllTownmap_Listener84, public Unk_DllTownmap_Listener88,
    public Unk_DllTownmap_Listener8C, public Unk_DllTownmap_Listener90 {
    Unk_DllTownmap_vtable_0000F1A4(Unk_DllTownmap_Context* a1, void* a2, u8 a3, s32 a4, bool a5);
    virtual ~Unk_DllTownmap_vtable_0000F1A4();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void l78_3(s32 spot);  // slot 16: overrides Unk_DllTownmap_Listener78 (its slot 3)
    virtual void vf17();
    virtual void vf18();
    virtual void l80_0(s32 cmd);  // slot 19: overrides Unk_DllTownmap_Listener80
    virtual void vf20();
    virtual void f_00002E70(u32 n);  // slot 21: overrides Unk_DllTownmap_Listener88, shows a play time
    virtual void vf22();
    virtual void vf23();
    void finish(Unk_DllTownmap_Context* a1, u8 a3);  // inlined: the end of both arms of the constructor
    Unk_DllTownmap_Window* window5c() const { return static_cast<Unk_DllTownmap_Window*>(m_5c); }

    Unk_Table3C* m_list94;        // +0x94 lookup table (queried with an id)
    void* m_98;
    Unk_DllTownmap_Sink* m_sink9c;
    Unk_DllTownmap_vtable_0000F2E0_Poly* m_a0; // +0xA0 flag/effect holder (called with ids 0x24, 0xE, 0xF)
    Unk_DllTownmap_vtable_0000F4B4* m_resa4;  // +0xA4
    u8 m_a8;
    u8 unk_a9[3];
    void* m_ac;
    Unk_DllTownmap_vtable_0000F194* m_b0;
    Unk_DllTownmap_TableB* m_b4;   // +0xB4..+0xC4: part objects, each has a byte flag set when selected (+0xAC/+0xB4/+0x7C)
    Unk_DllTownmap_Part0000B484* m_b8;
    Unk_DllTownmap_Table* m_bc;
    Unk_DllTownmap_Part0000BFC0* m_c0;
    Unk_DllTownmap_vtable_0000F284* m_c4;
    Unk_DllTownmap_vtable_0000F2E0* m_c8;
    u8 m_cc;                 // +0xCC selected item (0 = none)
    u8 unk_cd[3];
    Unk_DllTownmap_Context* m_d0;
    s32 m_d4;                // +0xD4 mode (3 = special)
    s32 m_d8;                // +0xD8 entry of the chosen spot (DllTownmap:00005FC4)
    s32 m_dc;                // +0xDC state (0 / 1)
    u32 m_e0;
    u8 m_e4;
    u8 m_e5;
    u8 unk_E6[2];
    u8 m_e8;  // +0xe8, classgrow: game access sites
    bool m_e9;               // +0xE9
    void CreateButtonBar(Unk_DllTownmap_Context* ctx);  // DllTownmap:0x00002340
    void f_000033C4(u32 a, u32 b);
    void f_00003434();
};

// a part view gets the town map view and keeps it as the interfaces it calls
inline void Unk_DllTownmap_Part0000BFC0::SetFirstListener(Unk_DllTownmap_vtable_0000F1A4* view) { m_b8 = view; }
inline void Unk_DllTownmap_Part0000BFC0::SetSecondListener(Unk_DllTownmap_vtable_0000F1A4* view) { m_c4 = view; }
inline void Unk_DllTownmap_TableB::SetFirstListener(Unk_DllTownmap_vtable_0000F1A4* view) { m_6308 = view; }
inline void Unk_DllTownmap_TableB::SetSecondListener(Unk_DllTownmap_vtable_0000F1A4* view) { m_630c = view; }
inline void Unk_DllTownmap_Table::SetListeners(Unk_DllTownmap_vtable_0000F1A4* view) {
    m_5a8.m_0 = view;
    m_5a8.m_4 = view;
}
inline void Unk_DllTownmap_Part0000B484::SetListeners(Unk_DllTownmap_vtable_0000F1A4* view) {
    m_708.m_0 = view;
    m_708.m_4 = view;
}
inline void Unk_DllTownmap_vtable_0000F284::SetListener(Unk_DllTownmap_vtable_0000F1A4* view) { m_80 = view; }

int f_DllTownmap_00001F7C();
int sub_004C4CD8(void* p);
void sub_0033DE28(void* p);

#endif
