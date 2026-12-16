#ifndef DLLTRIALHOUSERESULT_UNK_DLLTRIALHOUSERESULTVTABLE_000033A0_H
#define DLLTRIALHOUSERESULT_UNK_DLLTRIALHOUSERESULTVTABLE_000033A0_H

#include "types.h"
#include "Unk_main_vtable_005DD490.h"
#include "main/Unk_main_vtable_005DCC80.h"
#include "DllTrialHouseResult/Unk_DllTrialHouseResultVtable_000033CC.h"

void sub_003AA244(void* p);   // code.bin:003AA244
void sub_003630E8(Unk_main_vtable_005DCC80_Target* target, u32 param, u32 flags);
void sub_0034763C(void* obj, u32 param, u32 flags);

// Guessed: the record the window's holder points to.
struct Unk_DllTrialHouseResult_Record {
    u32 m_param0;
    Unk_main_vtable_005DCC80_Target* m_target4;
    u8 m_flag8;
    u8 unk_9[3];
    void* m_objC;
};

struct Unk_DllTrialHouseResult_Holder {
    Unk_DllTrialHouseResult_Record* m_record;
};

// The object at +0x24 (deleted with the result screen).
struct Unk_DllTrialHouseResult_Window {
    u8 unk_0[0x2C];
    Unk_DllTrialHouseResult_Holder* m_holder2C;
    Unk_main_vtable_005DD490 m_heap30;
};

struct Unk_DllTrialHouseResultVtable_000033A0 : Unk_DllTrialHouseResultVtable_000033CC {
    virtual ~Unk_DllTrialHouseResultVtable_000033A0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();  // slot 6 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf7();  // slot 7 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf8();  // slot 8 (typeinfer: vtable of 9 slots in the binary)

    void* m_heap20;
    Unk_DllTrialHouseResult_Window* m_window24;
};

#endif
