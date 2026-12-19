#ifndef DLLBATTLEMATCH_UNK_DLLBATTLEMATCH_VTABLE_0001EEE0_H
#define DLLBATTLEMATCH_UNK_DLLBATTLEMATCH_VTABLE_0001EEE0_H

#include "types.h"
#include "Unk_Deletable.h"

// Common base of the 0001EEE0 family (its destructor is code.bin:0033E2D8).
u32 sub_0041EC48(Unk_Deletable* p); // code.bin:0041EC48

u32 sub_00361324(void* checker, u32 which, u32 param); // code.bin:00361324
u32 sub_004C77D4(u32 a); // code.bin:004C77D4
u32 sub_004C86EC(u32 a, u32 b, u32 c); // code.bin:004C86EC
bool sub_0041DCF8(void* proc);          // code.bin:0041DCF8
void sub_0041DC50(void* proc, void* job, u32 a, u32 b); // code.bin:0041DC50
void sub_0041E194(void* proc);          // code.bin:0041E194

// Object driven through virtual slots 0-2 (guessed).
class Unk_DllBattleMatch_Target {
public:
    virtual void vf0(u32 a);
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

class Unk_DllBattleMatch_Base;
void sub_0033DD4C(Unk_DllBattleMatch_Base* self, u32 a, u32 b, u32 c); // code.bin:0033DD4C
void sub_00361A10(void* checker, u32 a, u32 b, u32 c); // code.bin:00361A10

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
    virtual void vf11(u32 a1, u32 a2);
    virtual bool vf12();
    virtual bool vf13(u32 a);
    virtual bool vf14(u32 a);

    void Cleanup(); // code.bin:0033E088
    void Prepare_EC38(u32 a);
    void Prepare_ED14(u32 a);

    u8 m_unk_4[0xc];
    u32 m_10;  // +0x10, classgrow: game access sites
    u8 m_unk_14[0x48];
    void* m_checker; // +0x5C
    u8 m_unk_60[0x14];
    void *m_74;  // +0x74, classgrow: game access sites
    void* m_78;      // +0x78
    u32 m_param0;    // +0x7C
    u32 m_param1;    // +0x80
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
        virtual bool vf13(u32 a); \
        virtual bool vf14(u32 a); \
        Unk_DllBattleMatch_Target* m_88; \
    }

UNK_BATTLEMATCH_CHAIN(Unk_DllBattleMatch_vtable_0001EEE0);
UNK_BATTLEMATCH_CHAIN(Unk_DllBattleMatch_vtable_0001EF48);
UNK_BATTLEMATCH_CHAIN(Unk_DllBattleMatch_vtable_0001EFB0);
UNK_BATTLEMATCH_CHAIN(Unk_DllBattleMatch_vtable_0001F018);

class Unk_DllBattleMatch_vtable_000200FC : public Unk_DllBattleMatch_Base, public Unk_DllBattleMatch_Iface {
public:
    virtual ~Unk_DllBattleMatch_vtable_000200FC();
    virtual bool vf13(u32 a);
    virtual bool vf14(u32 a);
    virtual bool vf15(u32 a);
    Unk_DllBattleMatch_Target* m_88;
    u8 unk_8C[0x2a];  // typeinfer: highest offset the code touches
};

class Unk_DllBattleMatch_vtable_0001EE64 : public Unk_DllBattleMatch_Base, public Unk_DllBattleMatch_Iface {
public:
    virtual ~Unk_DllBattleMatch_vtable_0001EE64();
    virtual bool vf12();
    virtual bool vf14(u32 a);
    virtual void vf15(u32 a1);

    Unk_DllBattleMatch_Target* m_88;
    void* m_8c;
    u8 m_90;  // +0x90, classgrow: game access sites
    u8 m_unk_91[0x3];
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
    u8 unk_88[0x2e];  // typeinfer: highest offset the code touches
};

class Unk_DllBattleMatch_vtable_0001F164 : public Unk_DllBattleMatch_Base {
public:
    virtual ~Unk_DllBattleMatch_vtable_0001F164();
    virtual bool vf12();

    Unk_Deletable* m_owned84;
    u8 unk_88_t[0x2e];  // typeinfer: highest offset the code touches
};

class Unk_DllBattleMatch_vtable_0001F0F8 : public Unk_DllBattleMatch_Base, public Unk_DllBattleMatch_Iface {
public:
    virtual ~Unk_DllBattleMatch_vtable_0001F0F8();
    virtual bool vf12();
    virtual bool vf13(u32 a);
    virtual bool vf14(u32 a);
    virtual bool vf15(u32 a);

    Unk_DllBattleMatch_Target* m_88;
    Unk_Deletable* m_owned8C;
    u8 unk_90[0x26];  // typeinfer: highest offset the code touches
};

#endif
