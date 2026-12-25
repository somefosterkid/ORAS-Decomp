//! DllBattle:0x0009E170 sub_DllBattle_0009E170
#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5D38.h"
#include "DllBattle/Btl_WazaView.h"
#include "DllBattle/sub_DllBattle_000016E0.h"
#include "DllBattle/sub_DllBattle_00001B90.h"
#include "DllBattle/sub_DllBattle_0009D968.h"
#include "DllBattle/sub_DllBattle_0009D734.h"
static __forceinline void Apply(Unk_DllBattle_vtable_000E5D38 *p, u8 after) {
    u8 next = p->m_105;
    switch (next) {
    case 0:
        sub_DllBattle_00001608(reinterpret_cast<Unk_DllBattle_vtable_000E5BC8_Poly *>(p->m_fc));
        break;
    case 1:
    case 2:
        sub_DllBattle_00001610(reinterpret_cast<Unk_DllBattle_vtable_000E5BC8_Poly *>(p->m_fc));
        break;
    }
    p->m_104 = next;
    p->m_105 = after;
}
static __forceinline bool Ready(Unk_DllBattle_vtable_000E5D38 *p) {
    if (p->m_106 < 0x87) {
        if (!sub_DllBattle_00001D70(*p->Lyt(), p->m_f4, p->m_106)) return false;
    }
    return true;
}
static __forceinline void Change(Unk_DllBattle_vtable_000E5D38 *p) {
    sub_DllBattle_000016E0(*p->Lyt(), p->m_f4, p->m_106);
    Apply(p, 3);
}
static __forceinline void Try(Unk_DllBattle_vtable_000E5D38 *p) {
    if (Ready(p)) Change(p);
}
static __forceinline void Run(Unk_DllBattle_vtable_000E5D38 *self) {
    switch (self->m_104) {
    case 0:
        sub_DllBattle_0009D968(self, self->m_104);
        break;
    case 1:
        Try(self);
        break;
    }
}
extern "C" void sub_DllBattle_0009E170(Unk_DllBattle_vtable_000E5D38 *self) {
    sub_DllBattle_0009D734(self);
    sub_DllBattle_00001B90(self->m_fc);
    Run(self);
    if (self->m_104 == 2) {
        if (self->m_e3 == 8) sub_DllBattle_000003A8(0, 0, 0);
        self->m_24 = 1;
    }
}
