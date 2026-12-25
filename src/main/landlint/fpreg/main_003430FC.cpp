//@flags: fpreg
//! 0x003430FC sub_main_003430FC
#include "types.h"
#include "main/sub_main_00361FFC.h"
#include "main/sub_main_0036172C.h"
#include "main/sub_main_0014E08C.h"
#include "main/sub_main_00139A00.h"
#include "main/sub_main_00361EBC.h"
#include "main/sub_main_0034AF28.h"
#include "main/sub_main_0034B07C.h"
#include "main/Unk_main_00345B98.h"
#include "Unk_main_vtable_005DCF34.h"
#include "main/Unk_main_Obj5C.h"
#include "Unk_main_ProfileSetup.h"
static inline void PlayT(const Unk_main_vtable_005DCF34 *self, Unk_main_Obj5C *view, const Unk_main_ProfileTab *tab) {
    u32 anim = tab->m_0;
    void *anims = view->Get10();
    if (self->m_14 != 0) {
        sub_main_0034AF28(anims, anim, 0);
    } else {
        sub_main_0034B07C(static_cast<Unk_main_struct_0034AE08 *>(anims), anim, 0);
    }
}
extern "C" void sub_main_003430FC(Unk_main_vtable_005DCF34 *self, Unk_main_Obj5C *view, u32 layout, const Unk_main_ProfileTab *tab) {
    Unk_main_vtable_005DCC80_Target *system = view->Get5C();
    PlayT(self, view, tab);
    self->m_34 = 0;
    self->m_30 = 0;
    self->m_2e = 0;
    self->m_32 = 30;
    sub_main_00361A10(reinterpret_cast<Unk_main_00345B98_System *>(system), layout, tab->m_pane, 1);
    sub_main_00361A10(reinterpret_cast<Unk_main_00345B98_System *>(system), layout, tab->m_8[0], 1);
    sub_main_00361A10(reinterpret_cast<Unk_main_00345B98_System *>(system), layout, tab->m_8[2], static_cast<s8>(self->m_14));
    sub_main_00361A10(reinterpret_cast<Unk_main_00345B98_System *>(system), layout, tab->m_8[3], 1);
    sub_main_00361A10(reinterpret_cast<Unk_main_00345B98_System *>(system), layout, tab->m_8[4], self->m_14 == 0);
    sub_main_00361A10(reinterpret_cast<Unk_main_00345B98_System *>(system), layout, tab->m_8[5], static_cast<s8>(self->m_14));
    s32 label = self->m_c;
    sub_main_0033DD4C(reinterpret_cast<Unk_main_00345B98_Screen *>(view), layout, tab->m_8[1], label);
    if (self->m_20 != 0) {
        Unk_main_vtable_005DE3BC text(reinterpret_cast<const wchar_t *>(self->m_20->GetPtr()), self->m_28);
        sub_main_00361FFC(system, 0, &text, 0, 0);
        if (self->m_14 != 0) {
            sub_main_0033DD4C(reinterpret_cast<Unk_main_00345B98_Screen *>(view), layout, tab->m_8[2], 0x10);
        } else {
            sub_main_0014E08C(sub_main_0036172C(system, 0), self->m_20);
            sub_main_00139A00(self->m_24);
            sub_main_00361EBC(system, self->m_24, 0x10);
        }
    }
}
