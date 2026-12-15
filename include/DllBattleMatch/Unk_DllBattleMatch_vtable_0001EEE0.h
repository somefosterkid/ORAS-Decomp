#ifndef DLLBATTLEMATCH_UNK_DLLBATTLEMATCH_VTABLE_0001EEE0_H
#define DLLBATTLEMATCH_UNK_DLLBATTLEMATCH_VTABLE_0001EEE0_H

#include "types.h"
#include "Unk_Deletable.h"

// Common base of the 0001EEE0 family (its destructor is code.bin:0033E2D8).
u32 sub_0041EC48(Unk_Deletable* p); // code.bin:0041EC48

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
    virtual bool vf12();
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

// Plain derived classes: the destructor only calls Cleanup().
#define UNK_BATTLEMATCH_PLAIN(Name) \
    class Name : public Unk_DllBattleMatch_Base { \
    public: \
        virtual ~Name(); \
    }

UNK_BATTLEMATCH_PLAIN(Unk_DllBattleMatch_vtable_0001F0BC);
UNK_BATTLEMATCH_PLAIN(Unk_DllBattleMatch_vtable_00020084);
UNK_BATTLEMATCH_PLAIN(Unk_DllBattleMatch_vtable_000200C0);

class Unk_DllBattleMatch_vtable_0001F080 : public Unk_DllBattleMatch_Base {
public:
    virtual ~Unk_DllBattleMatch_vtable_0001F080();

    Unk_Deletable* m_owned84;
};

class Unk_DllBattleMatch_vtable_0001F164 : public Unk_DllBattleMatch_Base {
public:
    virtual ~Unk_DllBattleMatch_vtable_0001F164();
    virtual bool vf12();

    Unk_Deletable* m_owned84;
};

class Unk_DllBattleMatch_vtable_0001F0F8 : public Unk_DllBattleMatch_Base, public Unk_DllBattleMatch_Iface {
public:
    virtual ~Unk_DllBattleMatch_vtable_0001F0F8();
    virtual bool vf12();
    virtual void vf15();

    u8 m_unk_88[4];
    Unk_Deletable* m_owned8C;
};

#endif
