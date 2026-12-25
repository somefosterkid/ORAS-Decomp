//! DllBattle:0x0009CE98 sub_DllBattle_0009CE98
#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5CF4.h"
#include "DllBattle/Btl_WazaView.h"
#include "DllBattle/sub_DllBattle_000016E0.h"
#include "DllBattle/sub_DllBattle_00001B90.h"
#include "DllBattle/sub_DllBattle_0009CA90.h"
static __forceinline void Apply(Unk_DllBattle_vtable_000E5CF4 *p, u8 after) {
    u8 next = p->m_f5;
    switch (next) {
    case 0:
        sub_DllBattle_00001608(reinterpret_cast<Unk_DllBattle_vtable_000E5BC8_Poly *>(p->m_ec));
        break;
    case 1:
    case 2:
        sub_DllBattle_00001610(reinterpret_cast<Unk_DllBattle_vtable_000E5BC8_Poly *>(p->m_ec));
        break;
    }
    p->m_f4 = next;
    p->m_f5 = after;
}
static __forceinline bool Ready(Unk_DllBattle_vtable_000E5CF4 *p) {
    if (p->m_f6 < 0x5e) {
        if (!sub_DllBattle_00001D70(*p->Lyt(), p->m_e4, p->m_f6)) return false;
    }
    return true;
}
static __forceinline void Change(Unk_DllBattle_vtable_000E5CF4 *p) {
    sub_DllBattle_000016E0(*p->Lyt(), p->m_e4, p->m_f6);
    Apply(p, 3);
}
static __forceinline void Try(Unk_DllBattle_vtable_000E5CF4 *p) {
    if (Ready(p)) Change(p);
}
static __forceinline void Run(Unk_DllBattle_vtable_000E5CF4 *self) {
    switch (self->m_f4) {
    case 0:
        sub_DllBattle_0009CA90(self, self->m_f4);
        break;
    case 1:
        Try(self);
        break;
    }
}
extern "C" void sub_DllBattle_0009CE98(Unk_DllBattle_vtable_000E5CF4 *self) {
    sub_DllBattle_00001B90(self->m_ec);
    Run(self);
    if (self->m_f4 == 2) {
        if (self->m_d9 == 3) sub_DllBattle_000003A8(0, 0, 0);
        self->m_24 = 1;
    }
}
