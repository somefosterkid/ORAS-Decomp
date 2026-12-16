#ifndef DLLFIELD_UNK_DLLFIELD_VTABLE_00106E1C_H
#define DLLFIELD_UNK_DLLFIELD_VTABLE_00106E1C_H

#include "types.h"
#include "Unk_main_vtable_005DCC40.h"
#include "DllField/Unk_DllField_vtable_00106DFC.h"

// Second polymorphic base at +0x74. Names guessed; only the offsets are the game's.
class Unk_DllField_Interface74 {
public:
    virtual void if0();
    virtual void if1();
};

class Unk_DllField_vtable_00106E1C : public Unk_main_vtable_005DCC40, public Unk_DllField_Interface74 {
public:
    virtual ~Unk_DllField_vtable_00106E1C();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    bool Poll(void* src);
    bool Command(s32 id);
    u8 m_unk78[8];
    Unk_DllField_Releasable* m_80;
    u8 m_unk84[5];
    u8 m_89;
    u8 unk_8C[0x2a];  // typeinfer: highest offset the code touches
    u8 unk_B4[0x2];  // typeinfer: highest offset the code touches
};

#endif
