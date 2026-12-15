#pragma once
#include "types.h"

struct Unk_DllFatalErrorProc_vtable_0000105C {
    Unk_DllFatalErrorProc_vtable_0000105C();
    virtual ~Unk_DllFatalErrorProc_vtable_0000105C();
    virtual u32 vf2() = 0;
    virtual u32 vf3() = 0;
    virtual u32 vf4() { return 0; }
    virtual u32 vf5() = 0;
    u32 m_value4;
    u8 m_value8;
    u8 unk_9[3];
    u32 m_valueC;
    u32 m_value10;
    void* m_allocation;
    u32 m_value18;
    u32 m_value1C;
};

// objects this proc owns; the game's classes for them are not recovered yet
struct FatalOwned {
    virtual ~FatalOwned();
};
struct FatalHolder;
void f_DllFatalErrorProc_000001A0(void* a, u32 b);
void f_DllFatalErrorProc_000001A8(void* a, void* b);
void f_DllFatalErrorProc_000001B0(void* a, void* b);
FatalHolder* f_DllFatalErrorProc_000001B8(FatalHolder* a);
void* f_DllFatalErrorProc_000001C0(void* a);
void f_DllFatalErrorProc_000001C8(void* a);
void f_DllFatalErrorProc_000001D0(void* a);
void f_DllFatalErrorProc_00000190(u32 a, u32 b);
u32 f_DllFatalErrorProc_00000198();
void* f_DllFatalErrorProc_000001D8(void* a, u32 b);
u32 f_DllFatalErrorProc_000001E0(void* a, void* b, u32 c, void* d, u32 e, u32 f);
void operator delete(void* p);

struct Unk_DllFatalErrorProc_vtable_0000107C : Unk_DllFatalErrorProc_vtable_0000105C {
    Unk_DllFatalErrorProc_vtable_0000107C(const u8* arg);
    virtual ~Unk_DllFatalErrorProc_vtable_0000107C();
    virtual u32 vf2();
    virtual u32 vf3();
    virtual u32 vf4();
    virtual u32 vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    u32 m_state;
    u8 m_arg;
    u8 unk_25[3];
    void* m_heap28;
    void* m_heap2C;
    void* m_30;
    FatalOwned* m_34;
    void* m_38;
    FatalOwned* m_3C;
    void* m_40;
    void* m_44;
    FatalOwned* m_48;
    FatalOwned* m_4C;
    FatalOwned* m_50;
    FatalHolder* m_54;
};
