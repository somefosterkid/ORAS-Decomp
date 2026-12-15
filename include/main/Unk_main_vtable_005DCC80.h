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

struct Unk_main_vtable_005DCC80 {
    virtual ~Unk_main_vtable_005DCC80();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(u32 id);
    virtual void vf10(u32 id);
    u8 unk_4[0x54];
    u32 m_param58;
    Unk_main_vtable_005DCC80_Target* m_target5C;
    u8 unk_60[0x18];
    Unk_main_vtable_005DCC80_Listener* m_listener78;
};

// 46 entries of five words (the table at data_00580400)
struct Unk_main_Entry5 {
    u32 m_id;
    u32 m_unk[4];
};
extern "C" const Unk_main_Entry5 data_00580400[46];
#endif
