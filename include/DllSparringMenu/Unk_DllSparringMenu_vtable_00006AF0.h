#ifndef DLLSPARRINGMENU_UNK_DLLSPARRINGMENU_VTABLE_00006AF0_H
#define DLLSPARRINGMENU_UNK_DLLSPARRINGMENU_VTABLE_00006AF0_H

#include "types.h"
#include "Unk_main_vtable_005DD490.h"
#include "main/Unk_main_vtable_005DCC80.h"
#include "DllSparringMenu/Unk_DllSparringMenu_vtable_00006BA0.h"

void sub_003AA244(void* p);   // code.bin:003AA244
void sub_003630E8(Unk_main_vtable_005DCC80_Target* target, u32 param, u32 flags);

// Names are guesses: only the offsets are the game's.
struct Unk_DllSparringMenu_Notifier {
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
};

struct Unk_DllSparringMenu_Record {
    u32 m_param0;
    Unk_main_vtable_005DCC80_Target* m_target4;
    u8 unk_8[4];
    Unk_DllSparringMenu_Notifier* m_notifierC;
    u8 unk_10[4];
    u32 m_flags14;
    u32 m_flags18;
};

struct Unk_DllSparringMenu_Holder {
    Unk_DllSparringMenu_Record* m_record;
};

// The object at +0x24 (deleted with the menu).
struct Unk_DllSparringMenu_Work {
    u8 unk_0[0x28];
    Unk_DllSparringMenu_Holder* m_holder28;
    Unk_main_vtable_005DD490 m_heap2C;
};

struct Unk_DllSparringMenu_vtable_00006AF0 : Unk_DllSparringMenu_vtable_00006BA0 {
    virtual ~Unk_DllSparringMenu_vtable_00006AF0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6_();  // slot 6 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf7_();  // slot 7 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf8_();  // slot 8 (typeinfer: vtable of 9 slots in the binary)

    void* m_heap20;
    Unk_DllSparringMenu_Work* m_work24;
};

#endif
