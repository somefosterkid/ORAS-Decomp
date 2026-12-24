#ifndef UNK_MAIN_VTABLE_005DCC80_H
#define UNK_MAIN_VTABLE_005DCC80_H
#include "types.h"

// Guessed layout: only the offsets are the game's.
struct Unk_main_vtable_005DCC80_Target;

// the object at +0x78: told the table index of an id
struct Unk_main_vtable_005DCC80_Listener {
    virtual void vf0();
    virtual void vf1(u8 index);
    virtual void vf2(u8 index);
};

class Unk_main_vtable_005E0348;

// secondary base of app::ui::UITouchBarView at +0x74 (7 slots; only the vptr)
struct Unk_main_vtable_005DCC80_Buttons {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
};

// five words; 46 of them are the table at data_00580400
struct Unk_main_Entry5 {
    u32 m_id;
    u32 m_unk[4];
};

struct Unk_main_TouchBarInfo {
    u32 m_0;
    u32 m_4;
    const void *m_8;
    u32 m_c;
    u32 m_10;  // id count
    u8 m_14;
    u8 m_15;
    u8 m_16;
};

// one item made by sub_main_0033D1C4 (0x1c bytes, array at UITouchBarView +0x7c)
struct Unk_main_TouchBarItem {
    u32 m_id;
    u32 m_4;
    u32 m_8;  // +0x8..+0x18: ids of the item's parts
    u32 m_c;
    u32 m_10;
    u32 m_14;
    u32 m_18;
};

// the part before +0x74 (primary vptr and members)
struct Unk_main_vtable_005DCC80_Head {
    virtual ~Unk_main_vtable_005DCC80_Head();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual bool vf7();  // true while it is busy
    virtual void vf8();
    virtual void vf9();
    virtual void vf10(u32 id);
    // slot 11: sets up the bar (sub_main_0033D1C4 passes three entries and one info record)
    virtual void vf11(void *a1, void *a2, s32 a3, const Unk_main_Entry5 *entries, s32 entryNum,
                      const Unk_main_TouchBarInfo *info, s32 infoNum, s32 a8, s32 a9);
    virtual void vf12();  // slot 12 (typeinfer: vtable of 15 slots in the binary)
    virtual void vf13();  // slot 13 (typeinfer: vtable of 15 slots in the binary)
    virtual void vf14();  // slot 14 (typeinfer: vtable of 15 slots in the binary)
    u8 unk_4[0xc];
    void *m_10;  // fieldinfer: +0x10, 4 fn (asm)
    u8 unk_14[0x19];
    u8 m_2d;  // +0x2d, classgrow: game access sites
    u8 unk_2E[0x2a];
    u32 m_param58;
    Unk_main_vtable_005DCC80_Target* m_target5C;
    u8 unk_60[0x5];
    u8 m_65;  // fieldinfer: +0x65, 1 fn (asm)
    u8 m_66;  // fieldinfer: +0x66, 1 fn (asm)
    u8 m_67;  // fieldinfer: +0x67, 1 fn (asm)
    u8 unk_68[0xc];
    virtual void vf15();
};

// app::ui::UITouchBarView: 0x84 bytes
struct Unk_main_vtable_005DCC80 : public Unk_main_vtable_005DCC80_Head, public Unk_main_vtable_005DCC80_Buttons {
    Unk_main_vtable_005DCC80(const void *statics, void *res);
    virtual ~Unk_main_vtable_005DCC80();
    virtual void vf5();
    Unk_main_vtable_005DCC80_Listener* m_listener78;
    Unk_main_TouchBarItem *m_7c;
    u32 m_80;
};

// 46 entries
extern "C" const Unk_main_Entry5 data_00580400[46];
#endif
