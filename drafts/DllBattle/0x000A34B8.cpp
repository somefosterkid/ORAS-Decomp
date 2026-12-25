//! DllBattle:0x000A34B8 sub_DllBattle_000A34B8
#include "types.h"
#include "DllBattle/Unk_DllBattle_000A34B8_View.h"

extern "C" void sub_DllBattle_00000190(void);
extern "C" void *sub_DllBattle_00000200(void);
extern "C" u8 *sub_DllBattle_00000208(void *sys, u32 i);
extern "C" void sub_DllBattle_00000240(u32 id, u32 a, s32 b, u32 c);
extern "C" s32 sub_DllBattle_00000248(u8 *pad, u32 mask, s32 a2);
extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_000016D0(Unk_DllBattle_vtable_000E5BC8_Poly *list, u32 i);
extern "C" void sub_DllBattle_00001708(Unk_Tiny65_E *cursor, u32 i);
extern "C" s32 sub_DllBattle_00001B80(Unk_DllBattle_vtable_000E5BC8_Poly *list);
extern "C" s32 sub_DllBattle_00001B98(Unk_DllBattle_vtable_000E5BC8_Poly *list);
extern "C" s32 sub_DllBattle_00001BA0(Unk_DllBattle_vtable_000E5BC8_Poly *list);
extern "C" s32 sub_DllBattle_00001BA8(Unk_DllBattle_vtable_000E5BC8_Poly *list);
extern "C" s32 sub_DllBattle_00001BB0(Unk_DllBattle_vtable_000E5BC8_Poly *list);
extern "C" s32 sub_DllBattle_00001BB8(Unk_DllBattle_vtable_000E5BC8_Poly *list);
extern "C" void sub_DllBattle_00001BC8(Unk_DllBattle_vtable_000E5BC8_Poly *list, u32 i);
extern "C" s32 sub_DllBattle_00001BD0(Unk_Tiny65_E *cursor);
extern "C" s32 sub_DllBattle_00001D68(Unk_Tiny65_E *cursor);
extern "C" Unk_DllBattle_000A34B8_Panel *sub_DllBattle_000530B4(Unk_DllBattle_000A34B8_View *view, u32 index);
extern "C" void sub_DllBattle_00053140(Unk_DllBattle_000A34B8_View *view, u32 a, u32 b);
extern "C" void sub_DllBattle_000584D4(gfl::grp::RenderTargetController *ctrl, u32 msg);

static __forceinline Unk_DllBattle_000A34B8_Chain *AskNext(Unk_DllBattle_000A34B8_View *view) {
    return view->m_20 ? view->m_20->v_34() : 0;
}
static __forceinline void PlayIfNone(Unk_DllBattle_000A34B8_View *view, u32 id) {
    Unk_DllBattle_000A34B8_Chain *const &next = AskNext(view);
    if (next == 0) {
        sub_DllBattle_00000240(id, 0, -1, 0);
    }
}

extern "C" void sub_DllBattle_000A34B8(Unk_DllBattle_000A34B8_View *view) {
    sub_DllBattle_00000190();
    u8 *pad = sub_DllBattle_00000208(sub_DllBattle_00000200(), 1);
    if (sub_DllBattle_00001B98(view->m_120)) {
        u8 i = sub_DllBattle_00001BA0(view->m_120);
        sub_DllBattle_00001708(view->m_124, i);
        sub_DllBattle_000584D4(view->m_118, sub_DllBattle_000530B4(view, i)->m_8);
    } else if (sub_DllBattle_00001BA8(view->m_120)) {
        u8 i = sub_DllBattle_00001BB0(view->m_120);
        if (sub_DllBattle_000016D0(view->m_120, i) && i != 8) {
            if (i != 6) {
                if (i >= 6) {
                    sub_DllBattle_000003A8(0, 0, 0);
                }
                view->m_115 = view->m_134[i].m_0;
            }
            Unk_DllBattle_000A34B8_Panel *panel = sub_DllBattle_000530B4(view, i);
            view->m_114 = panel->m_0;
            view->m_12E = panel->m_E;
            sub_DllBattle_00053140(view, 1, 9);
        }
    } else if (!sub_DllBattle_00001BB8(view->m_120)) {
        if (sub_DllBattle_00000248(pad, 0x20, 0)) {
            if (sub_DllBattle_000016D0(view->m_120, 6)) {
                sub_DllBattle_00001BC8(view->m_120, 6);
            }
        } else if (sub_DllBattle_00000248(pad, 0x10, 0)) {
            u8 i = sub_DllBattle_00001D68(view->m_124);
            if (sub_DllBattle_000016D0(view->m_120, i)) {
                sub_DllBattle_00001BC8(view->m_120, i);
            }
        } else if (!sub_DllBattle_00001B80(view->m_120) && sub_DllBattle_00001BD0(view->m_124) == -3) {
            sub_DllBattle_000584D4(view->m_118, sub_DllBattle_000530B4(view, (u8)sub_DllBattle_00001D68(view->m_124))->m_8);
            PlayIfNone(view, 0x6000F);
        }
    }
}
