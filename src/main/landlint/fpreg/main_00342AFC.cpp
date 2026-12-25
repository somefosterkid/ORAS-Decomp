//@flags: fpreg
//! 0x00342AFC sub_main_00342AFC
#include "types.h"
#include "main/sub_main_0034AF28.h"
#include "main/sub_main_0034B07C.h"
#include "main/Unk_main_00345B98.h"
#include "Unk_main_vtable_005DCED4.h"
#include "main/Unk_main_Obj5C.h"
#include "Unk_main_ProfileSetup.h"
extern "C" const u16 data_0058BC7C[];
extern "C" const u16 *const data_005F4F38[];
static inline u16 QuestionOf(const Unk_main_vtable_005DCED4 *self) { return data_0058BC7C[self->m_21]; }
static inline u16 Answer2(u32 question, u32 answer) { return data_005F4F38[question][answer]; }
static inline void PlayT(const Unk_main_vtable_005DCED4 *self, Unk_main_Obj5C *view, const Unk_main_ProfileTab *tab) {
    u32 anim = tab->m_0;
    void *anims = view->Get10();
    if (self->m_14 != 0) {
        sub_main_0034AF28(anims, anim, 0);
    } else {
        sub_main_0034B07C(static_cast<Unk_main_struct_0034AE08 *>(anims), anim, 0);
    }
}
extern "C" void sub_main_00342AFC(Unk_main_vtable_005DCED4 *self, Unk_main_Obj5C *view, u32 layout, const Unk_main_ProfileTab *tab) {
    Unk_main_vtable_005DCC80_Target *system = view->Get5C();
    u16 question = QuestionOf(self);
    u16 answer = Answer2(self->m_21, self->m_22);
    PlayT(self, view, tab);
    sub_main_00361A10(reinterpret_cast<Unk_main_00345B98_System *>(system), layout, tab->m_pane, 1);
    sub_main_00361A10(reinterpret_cast<Unk_main_00345B98_System *>(system), layout, tab->m_8[0], 1);
    sub_main_00361A10(reinterpret_cast<Unk_main_00345B98_System *>(system), layout, tab->m_8[2], 1);
    sub_main_00361A10(reinterpret_cast<Unk_main_00345B98_System *>(system), layout, tab->m_8[3], 1);
    sub_main_00361A10(reinterpret_cast<Unk_main_00345B98_System *>(system), layout, tab->m_8[4], self->m_14 == 0);
    sub_main_00361A10(reinterpret_cast<Unk_main_00345B98_System *>(system), layout, tab->m_8[5], static_cast<s8>(self->m_14));
    sub_main_0033DD4C(reinterpret_cast<Unk_main_00345B98_Screen *>(view), layout, tab->m_8[1], question);
    sub_main_0033DD4C(reinterpret_cast<Unk_main_00345B98_Screen *>(view), layout, tab->m_8[2], answer);
}
