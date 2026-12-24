#include "DllBattle/Unk_DllBattle_vtable_000E5CB0.h"
#include "Unk_SafeDelete.h"
#include "proto/sub_DllBattle_00057BE4.h"
extern "C" void sub_DllBattle_000016C0(void *mgr, void *handle);
extern "C" void sub_DllBattle_000016C8(void *mgr, u32 handle);
#include "DllBattle/BattleAppCtor.h"
#include "proto/sub_DllBattle_00000218.h"

static __forceinline void Free(Unk_DllBattle_WazaBuf *p) { delete p; }

//! DllBattle:0x00055740 _ZN29Unk_DllBattle_vtable_000E5CB0D1Ev
Unk_DllBattle_vtable_000E5CB0::~Unk_DllBattle_vtable_000E5CB0()
{
    Free(m_f0);
    delete m_ec;
    delete m_d0;
    void *mgr = m_1c;
    sub_DllBattle_000016C0(mgr, m_e4);
    sub_DllBattle_000016C8(mgr, m_e8);
    sub_DllBattle_00057BE4(this);
    sub_DllBattle_00000190();
    sub_DllBattle_00000218();
    ::operator delete(m_f8);
}
