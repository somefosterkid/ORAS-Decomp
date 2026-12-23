#ifndef DLLBATTLE_BTL_WAZAVIEW_H
#define DLLBATTLE_BTL_WAZAVIEW_H

// The move pages of the battle screen (DllBattle:0x97C28-0xA0B30): the views built on btl::app::AppBase that
// react to the d-pad and the touch list, their tables and the helpers they share. Names guessed.

#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5E8C.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5BC8.h"
#include "DllBattle/BtlPanelSteps.h"
#include "gfl/grp/RenderTargetController.h"
#include "glob/Unk_data_DllBattle_00104AC8.h"

// one entry of a move page
struct Btl_WazaRec {
    u8 m_0;   // used
    u8 m_1;
    u8 m_2;
    u8 m_3;
    u32 m_4;  // message shown when the entry is focused
    u8 unk_8[0x4];
    u8 * m_c;
    u32 m_10;
    u32 m_14;  // sound effect
};

struct Btl_WazaPage12 {
    u8 unk_0[8];
    Btl_WazaRec rec[12];
};

struct Btl_WazaPage14 {
    u8 unk_0[8];
    Btl_WazaRec rec[14];
    u8 unk_158[0x10];
};

// view with a page chosen by two indices
class Btl_WazaPageView : public Unk_DllBattle_vtable_000E5E8C {
public:
    u8 unk_CC[0xA];
    u8 m_d6;
    u8 m_d7;
    u8 unk_D8;
    u8 m_d9;
    u8 m_da;
    u8 unk_DB[9];
    gfl::grp::RenderTargetController *m_e4;
    u32 m_e8;
    Unk_DllBattle_vtable_000E5BC8_Poly *m_ec;  // touch list
    Unk_Tiny65_E *m_f0;                        // cursor
    u8 m_f4;                                   // state
    u8 m_f5;                                   // next state
    u8 m_f6;
};

extern "C" {
void sub_DllBattle_00000190(void);
s32 sub_DllBattle_00000200(void);
u8 *sub_DllBattle_00000208(s32 sys, u32 i);
void *sub_DllBattle_00000210(s32 sys, u32 i);
void sub_DllBattle_00000240(s32 id, s32 a1, s32 a2, s32 a3);
s32 sub_DllBattle_00000248(u8 *pad, u32 mask, s32 a2);
s32 sub_DllBattle_00000250(void *touch);
void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
void sub_DllBattle_000015E8(Unk_main_LytUtil &lyt, gfl::grp::RenderTargetController *ctrl, u32 a2);
void sub_DllBattle_000015F8(Unk_main_LytUtil &lyt, gfl::grp::RenderTargetController *ctrl, u32 a2);
void sub_DllBattle_00001608(Unk_DllBattle_vtable_000E5BC8_Poly *list);
void sub_DllBattle_00001610(Unk_DllBattle_vtable_000E5BC8_Poly *list);
void sub_DllBattle_000016B8(Unk_main_LytUtil &lyt, gfl::grp::RenderTargetController *ctrl, u32 a2, void *a3, u32 a4);
s32 sub_DllBattle_000016D0(Unk_DllBattle_vtable_000E5BC8_Poly *list, u32 i);
void sub_DllBattle_000016E8(Unk_main_LytUtil &lyt, gfl::grp::RenderTargetController *ctrl, u32 a2, u32 a3, u32 a4);
void sub_DllBattle_00001708(Unk_Tiny65_E *cursor, u32 i);
s32 sub_DllBattle_00001B80(Unk_DllBattle_vtable_000E5BC8_Poly *list);
s32 sub_DllBattle_00001B98(Unk_DllBattle_vtable_000E5BC8_Poly *list);
s32 sub_DllBattle_00001BA0(Unk_DllBattle_vtable_000E5BC8_Poly *list);
s32 sub_DllBattle_00001BA8(Unk_DllBattle_vtable_000E5BC8_Poly *list);
s32 sub_DllBattle_00001BB0(Unk_DllBattle_vtable_000E5BC8_Poly *list);
s32 sub_DllBattle_00001BB8(Unk_DllBattle_vtable_000E5BC8_Poly *list);
void sub_DllBattle_00001BC8(Unk_DllBattle_vtable_000E5BC8_Poly *list, u32 i);
s32 sub_DllBattle_00001BD0(Unk_Tiny65_E *cursor);
s32 sub_DllBattle_00001D68(Unk_Tiny65_E *cursor);
s32 sub_DllBattle_00001D70(Unk_main_LytUtil &lyt, gfl::grp::RenderTargetController *ctrl, u32 a2);
s32 sub_DllBattle_00001DC0(u32 a0);
void sub_DllBattle_000584D4(gfl::grp::RenderTargetController *ctrl, u32 msg);
extern Unk_data_DllBattle_00104AC8 data_DllBattle_00104AC8;
}

// keys the other input source holds, 0 without one
static inline s32 Btl_GetHeld(Unk_DllBattle_vtable_000E5E8C *view) {
    return view->m_20 ? view->m_20->vf13() : 0;
}

static inline void Btl_PlayViewSe(Unk_DllBattle_vtable_000E5E8C *view, u32 se) {
    if (!Btl_GetHeld(view)) {
        sub_DllBattle_00000240(se, 0, -1, 0);
    }
}

static inline void Btl_PlayViewSeMasked(Unk_DllBattle_vtable_000E5E8C *view, u32 se, int mask) {
    if (!(Btl_GetHeld(view) & ~mask)) {
        sub_DllBattle_00000240(se, 0, -1, 0);
    }
}

static inline u8 *Btl_GetPad() {
    sub_DllBattle_00000190();
    return sub_DllBattle_00000208(sub_DllBattle_00000200(), 1);
}

static inline void *Btl_GetTouch() {
    sub_DllBattle_00000190();
    return sub_DllBattle_00000210(sub_DllBattle_00000200(), 0);
}

static inline void Btl_ChangeState(Unk_DllBattle_vtable_000E5BC8 *view, u8 state, u8 next) {
    switch (state) {
    case 0:
        sub_DllBattle_00001608(view->m_e8);
        break;
    case 1:
    case 2:
    case 3:
        sub_DllBattle_00001610(view->m_e8);
        break;
    }
    view->m_f0 = state;
    view->m_f1 = next;
}

static inline void Btl_ChangePageState(Btl_WazaPageView *view, u8 state, u8 next) {
    switch (state) {
    case 0:
        sub_DllBattle_00001608(view->m_ec);
        break;
    case 1:
    case 2:
    case 3:
        sub_DllBattle_00001610(view->m_ec);
        break;
    }
    view->m_f4 = state;
    view->m_f5 = next;
}

#endif
