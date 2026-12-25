//@flags: fpreg
//! DllBattle:0x00053D38 _ZN29Unk_DllBattle_vtable_000E5D94D1Ev
#include "DllBattle/Unk_DllBattle_vtable_000E5D94.h"
#include "proto/sub_00139404.h"
#include "proto/sub_00372174.h"
#include "proto/sub_0014E380.h"
extern "C" u32 sub_00117514();
template <class T> static __forceinline void Del(T *p) { delete p; }
Unk_DllBattle_vtable_000E5D94::~Unk_DllBattle_vtable_000E5D94() {
    Del(m_fc);
    Del(m_d0);
    void *h = m_1c;
    sub_00139404(h, m_f4);
    sub_00372174(h, m_f8);
    sub_00372174(m_1c, m_28);
    ReleaseHandle30();
    sub_0014E380();
    sub_00117514();
    delete m_100;
    delete m_108;
}
