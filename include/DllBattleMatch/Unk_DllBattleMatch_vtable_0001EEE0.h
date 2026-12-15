#ifndef DLLBATTLEMATCH_UNK_DLLBATTLEMATCH_VTABLE_0001EEE0_H
#define DLLBATTLEMATCH_UNK_DLLBATTLEMATCH_VTABLE_0001EEE0_H

#include "types.h"
#include "Unk_Deletable.h"

// Common base of the 0001EEE0 family (its destructor is code.bin:0033E2D8).
class Unk_DllBattleMatch_Base {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual ~Unk_DllBattleMatch_Base();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();

    void Cleanup(); // code.bin:0033E088

    u8 m_unk_04[0x80];
};

// Second base at +0x84 (its own vptr).
class Unk_DllBattleMatch_Iface {
public:
    virtual ~Unk_DllBattleMatch_Iface() {}
    virtual void if1();
    virtual void if2();
};

#define UNK_BATTLEMATCH_CHAIN(Name) \
    class Name : public Unk_DllBattleMatch_Base, public Unk_DllBattleMatch_Iface { \
    public: \
        virtual ~Name(); \
    }

UNK_BATTLEMATCH_CHAIN(Unk_DllBattleMatch_vtable_0001EEE0);
UNK_BATTLEMATCH_CHAIN(Unk_DllBattleMatch_vtable_0001EF48);
UNK_BATTLEMATCH_CHAIN(Unk_DllBattleMatch_vtable_0001EFB0);
UNK_BATTLEMATCH_CHAIN(Unk_DllBattleMatch_vtable_0001F018);

class Unk_DllBattleMatch_vtable_0001EE64 : public Unk_DllBattleMatch_Base, public Unk_DllBattleMatch_Iface {
public:
    virtual ~Unk_DllBattleMatch_vtable_0001EE64();
    virtual void vf15();

    u8 m_unk_88[0xC];
    Unk_Deletable* m_owned94;
};

#endif
