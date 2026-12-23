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

// the part before +0x74 (primary vptr and members)
struct Unk_main_vtable_005DCC80_Head {
    virtual ~Unk_main_vtable_005DCC80_Head();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(u32 id);
    virtual void vf10(u32 id);
    virtual void vf11(u32 a1, u32 a2);  // slot 11 (typeinfer: vtable of 15 slots in the binary)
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
    Unk_main_vtable_005E0348 *m_7c;  // fieldinfer: +0x7c, 1 fn (asm)
    u8 unk_80[0x4];
};

// 46 entries of five words (the table at data_00580400)
struct Unk_main_Entry5 {
    u32 m_id;
    u32 m_unk[4];
};
extern "C" const Unk_main_Entry5 data_00580400[46];
#endif
