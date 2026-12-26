//@flags: fpreg
//! DllBattle:0x0009FEC0 sub_DllBattle_0009FEC0
#include "types.h"
#include "DllBattle/BtlMoveView9FEC0.h"

extern "C" {
void sub_DllBattle_00000190(void);
s32 sub_DllBattle_00000200(void);
u8 *sub_DllBattle_00000208(s32 sys, u32 i);
void sub_DllBattle_00000240(s32 id, s32 a1, s32 a2, s32 a3);
s32 sub_DllBattle_00000248(u8 *pad, u32 mask, s32 a2);
void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
void sub_DllBattle_00001608(Unk_DllBattle_vtable_000E5BC8_Poly *list);
void sub_DllBattle_00001610(Unk_DllBattle_vtable_000E5BC8_Poly *list);
s32 sub_DllBattle_000016D0(Unk_DllBattle_vtable_000E5BC8_Poly *list, u32 i);
void sub_DllBattle_000016D8(Unk_DllBattle_vtable_000E5BC8_Poly *list, u32 index, u32 value);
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
void sub_DllBattle_000584D4(gfl::grp::RenderTargetController *ctrl, u32 msg);
extern Btl_MoveRec9FEC0 data_DllBattle_000D8D50[];
}

static __forceinline u8 *GetPad() {
    sub_DllBattle_00000190();
    return sub_DllBattle_00000208(sub_DllBattle_00000200(), 1);
}

static __forceinline s32 GetHeld(Btl_MoveView9FEC0 *view) {
    return view->m_20 ? view->m_20->vf13() : 0;
}

static __forceinline void PlaySe(Btl_MoveView9FEC0 *view, const u32 se) {
    if (!GetHeld(view)) {
        sub_DllBattle_00000240(se, 0, -1, 0);
    }
}

static __forceinline void SelectWithSe(Btl_MoveView9FEC0 *view, u32 index) {
    if (!GetHeld(view)) {
        sub_DllBattle_000016D8(view->m_e0, 1, 0x6000E);
    }
    sub_DllBattle_00001BC8(view->m_e0, index);
}

static __forceinline void ShowMessage(gfl::grp::RenderTargetController *ctrl, const Btl_MoveRec9FEC0 *rec) {
    sub_DllBattle_000584D4(ctrl, rec->m_8);
}

static __forceinline void ChangeState(Btl_MoveView9FEC0 *view, u8 state, u8 next) {
    switch (state) {
    case 0:
        sub_DllBattle_00001608(view->m_e0);
        break;
    case 1:
    case 2:
        sub_DllBattle_00001610(view->m_e0);
        break;
    }
    view->m_e8 = state;
    view->m_e9 = next;
}

static __forceinline void Call1(const s32 &a0, const s32 &a1, const s32 &a2) { sub_DllBattle_000003A8(a0, a1, a2); }
extern "C" void sub_DllBattle_0009FEC0(Btl_MoveView9FEC0 *view) {
    switch (view->m_e8) {
    default:
        sub_DllBattle_000003A8(0, 0, 0);
    case 2:
        if (view->m_d5 != 2) {
            view->m_24 = 1;
            break;
        }
        {
        }
        view->m_24 = 1;
        break;
    case 0:
        if (sub_DllBattle_00001B98(view->m_e0)) {
            u8 index = sub_DllBattle_00001BA0(view->m_e0);
            sub_DllBattle_00001708(view->m_e4, index);
            sub_DllBattle_000584D4(view->m_d8, data_DllBattle_000D8D50[index].m_8);
        } else if (sub_DllBattle_00001BA8(view->m_e0)) {
            u8 index = sub_DllBattle_00001BB0(view->m_e0);
            view->m_d5 = data_DllBattle_000D8D50[index].m_0;
            view->m_ea = data_DllBattle_000D8D50[index].m_e;
            ChangeState(view, 1, 2);
        } else if (!sub_DllBattle_00001BB8(view->m_e0)) {
            if (sub_DllBattle_00000248(GetPad(), 0x10, 0) && sub_DllBattle_000016D0(view->m_e0, (u8)sub_DllBattle_00001D68(view->m_e4))) {
                sub_DllBattle_00001BC8(view->m_e0, (u8)sub_DllBattle_00001D68(view->m_e4));
                return;
            } else if (view->m_d4 != 1 && sub_DllBattle_00000248(GetPad(), 0x20, 0)) {
                SelectWithSe(view, 1);
                return;
            }
            if (!sub_DllBattle_00001B80(view->m_e0) && sub_DllBattle_00001BD0(view->m_e4) == -3) {
                u8 index = sub_DllBattle_00001D68(view->m_e4);
                {
                    gfl::grp::RenderTargetController *ctrl = view->m_d8;
                    const Btl_MoveRec9FEC0 *rec = &data_DllBattle_000D8D50[index];
                    sub_DllBattle_000584D4(ctrl, rec->m_8);
                }
                PlaySe(view, 0x6000F);
            }
        }
        break;
    case 1:
        ChangeState(view, view->m_e9, 3);
        break;
    }
}
