//@flags: fpreg
//! DllFieldEventSecretBaseMyBasePc:0x00003ED8 sub_DllFieldEventSecretBaseMyBasePc_00003ED8
#include "types.h"
#include "Vec3.h"
#include "DllFieldEventSecretBaseMyBasePc/Unk_DllFieldEventSecretBaseMyBasePc_PcEvent.h"

extern "C" {
extern u8 data_DllFieldEventSecretBaseMyBasePc_000021B8[];
extern u8 data_DllFieldEventSecretBaseMyBasePc_00002240[];
extern const Unk_PcEvent_Key data_DllFieldEventSecretBaseMyBasePc_000070AC[];
void sub_DllFieldEventSecretBaseMyBasePc_00000198(void *win, s32 msg, s32 arg);
void sub_DllFieldEventSecretBaseMyBasePc_000001A0(void *menu, s32 value);
void sub_DllFieldEventSecretBaseMyBasePc_000001B0(s32 id, s32 a, s32 b, s32 c);
void sub_DllFieldEventSecretBaseMyBasePc_000001C0(s32 a0, s32 a1, s32 a2);
void *sub_DllFieldEventSecretBaseMyBasePc_00000258(void *p);
void *sub_DllFieldEventSecretBaseMyBasePc_00000260(void *p);
s32 sub_DllFieldEventSecretBaseMyBasePc_00000270(void *menu);
s32 sub_DllFieldEventSecretBaseMyBasePc_00000288(u16 id);
void sub_DllFieldEventSecretBaseMyBasePc_00000320(Unk_PcEvent_Actor *actor);
void sub_DllFieldEventSecretBaseMyBasePc_00000328(Unk_PcEvent_Actor *actor, void *p, s32 a, s32 b);
s32 sub_DllFieldEventSecretBaseMyBasePc_00000360(Unk_PcEvent_Actor *actor);
void sub_DllFieldEventSecretBaseMyBasePc_00000368(void *p, Unk_PcEvent_Slot *slot);
void *sub_DllFieldEventSecretBaseMyBasePc_00000388(void *menu);
void sub_DllFieldEventSecretBaseMyBasePc_00000390(Unk_PcEvent_Actor *actor, const Vec3 &v);
void sub_DllFieldEventSecretBaseMyBasePc_00000440(void *p, s32 mode);
void *sub_DllFieldEventSecretBaseMyBasePc_00000458(void *sys);
void *sub_DllFieldEventSecretBaseMyBasePc_00000460(void *mgr, s32 index);
s32 sub_DllFieldEventSecretBaseMyBasePc_00000468(void *pad, u32 key, s32 flag);
s32 sub_DllFieldEventSecretBaseMyBasePc_00000470(void *pad, s32 key, s32 flag);
Unk_PcEvent_Slot *sub_DllFieldEventSecretBaseMyBasePc_000004A0(Unk_PcEvent_List *list);
void sub_DllFieldEventSecretBaseMyBasePc_000004B8(Unk_PcEvent_Actor *actor, const Vec3 &v);
void sub_DllFieldEventSecretBaseMyBasePc_000004F0(void *menu, bool flag);
s32 sub_DllFieldEventSecretBaseMyBasePc_000004F8(void *p, Unk_PcEvent_Slot *slot, s32 a);
void sub_DllFieldEventSecretBaseMyBasePc_00000500(void *p);
void sub_DllFieldEventSecretBaseMyBasePc_00000508(void *p, Unk_PcEvent_List *list, s32 a);
void sub_DllFieldEventSecretBaseMyBasePc_00000518(Unk_PcEvent_List *list);
void sub_DllFieldEventSecretBaseMyBasePc_00000520(void *menu, Unk_PcEvent_Pos pos, s32 a, s32 b);
Unk_PcEvent_Slot *sub_DllFieldEventSecretBaseMyBasePc_00000550(Unk_PcEvent_List *list, u16 i);
void sub_DllFieldEventSecretBaseMyBasePc_00000568(void *p, Unk_PcEvent_Slot *slot, s32 a);
void sub_DllFieldEventSecretBaseMyBasePc_000037C4(Unk_PcEvent_Work *work, void *mgr);
void sub_DllFieldEventSecretBaseMyBasePc_00003938(Unk_PcEvent_Work *work, void *mgr);
void sub_DllFieldEventSecretBaseMyBasePc_00003C04(Unk_PcEvent_Work *work);
}

static __forceinline Unk_PcEvent_Panel *GetPanel(Unk_PcEvent_Work *work)
{
    Unk_PcEvent_Panel *panel = work->m_6c->m_1a0;
    if (!panel) {
        sub_DllFieldEventSecretBaseMyBasePc_000001C0(0, 0, 0);
    }
    return panel;
}

static __forceinline Unk_PcEvent_Actor *GetActor(Unk_PcEvent_List *list)
{
    return sub_DllFieldEventSecretBaseMyBasePc_000004A0(list) ? sub_DllFieldEventSecretBaseMyBasePc_000004A0(list)->m_4 : 0;
}

static __forceinline void UpdateRepeat(Unk_PcEvent_Work *work, void *mgr)
{
    work->m_3c = work->m_38;
    work->m_38 = 0;
    void *pad = sub_DllFieldEventSecretBaseMyBasePc_00000460(mgr, 1);
    u32 i;
for (i = 0; i < 4; i++) {
        if (sub_DllFieldEventSecretBaseMyBasePc_00000468(pad, data_DllFieldEventSecretBaseMyBasePc_000070AC[i].m_0, 0)) {
            work->m_38 = 1;
            if (work->m_34 != 0) {
                work->m_34--;
            }
            break;
        }
    }
{
        work->m_34 = 0;
    }
}

static __forceinline void Release(Unk_PcEvent_Actor *actor)
{
    if (actor->m_4c) {
        sub_DllFieldEventSecretBaseMyBasePc_00000320(actor);
    }
}

extern "C" void *sub_DllFieldEventSecretBaseMyBasePc_00003ED8(Unk_PcEvent *self)
{
    void *view;
    Unk_PcEvent * self_l = self;
    Unk_PcEvent_PanelOwner *owner = self_l->m_4->m_6c;
    void *sys = self_l->m_4->m_70;
    Unk_PcEvent_Panel *first = owner->m_1a0;
    if (!first) {
        sub_DllFieldEventSecretBaseMyBasePc_000001C0(0, 0, 0);
    }
    view = first->m_2c;
    {
        Unk_PcEvent_List *list = self_l->m_4->m_48;
        Unk_PcEvent_Actor *actor = GetActor(list);
        void *board = GetPanel(self_l->m_4)->m_1c;
        void *win = sub_DllFieldEventSecretBaseMyBasePc_00000260(sub_DllFieldEventSecretBaseMyBasePc_00000258(self_l->m_4->m_74->m_60));
        void *menu = self_l->m_4->m_74->m_64;
        void *mgr = sub_DllFieldEventSecretBaseMyBasePc_00000458(sys);
        void *pad = sub_DllFieldEventSecretBaseMyBasePc_00000460(mgr, 1);
        if (self_l->m_11) {
            sub_DllFieldEventSecretBaseMyBasePc_000001B0(0x60032, 0, -1, 0);
            if (!self_l->m_12) {
                return data_DllFieldEventSecretBaseMyBasePc_000021B8;
            }
            sub_DllFieldEventSecretBaseMyBasePc_00000368(board, sub_DllFieldEventSecretBaseMyBasePc_000004A0(list));
            const u16 n = list->m_140;
            for (u16 i = 0; n > i; i++) {
                sub_DllFieldEventSecretBaseMyBasePc_00000368(board, sub_DllFieldEventSecretBaseMyBasePc_00000550(list, i));
            }
            sub_DllFieldEventSecretBaseMyBasePc_00000518(list);
            return data_DllFieldEventSecretBaseMyBasePc_00002240;
        } else if (self_l->m_10) {
            if (sub_DllFieldEventSecretBaseMyBasePc_00000270(menu)) {
                sub_DllFieldEventSecretBaseMyBasePc_000001A0(menu, self_l->m_8.m_0);
                if (actor) {
                    sub_DllFieldEventSecretBaseMyBasePc_000004F0(menu, sub_DllFieldEventSecretBaseMyBasePc_00000360(actor) != 0);
                }
                self_l->m_10 = 0;
            }
        } else {
            UpdateRepeat(self_l->m_4, mgr);
            sub_DllFieldEventSecretBaseMyBasePc_00003938(self_l->m_4, mgr);
            sub_DllFieldEventSecretBaseMyBasePc_000037C4(self_l->m_4, mgr);
            sub_DllFieldEventSecretBaseMyBasePc_00003C04(self_l->m_4);
            s32 sel = sub_DllFieldEventSecretBaseMyBasePc_000004F8(view, sub_DllFieldEventSecretBaseMyBasePc_000004A0(list), 0xff);
            if (!(sel)) {
                sub_DllFieldEventSecretBaseMyBasePc_00000440(GetPanel(self_l->m_4)->m_30, 1);
            } else {
                sub_DllFieldEventSecretBaseMyBasePc_00000440(GetPanel(self_l->m_4)->m_30, 2);
            }
            if (sub_DllFieldEventSecretBaseMyBasePc_00000470(pad, 0x10, 1)) {
                switch (sel) {
                case 0:
                    {
                        sub_DllFieldEventSecretBaseMyBasePc_000004B8(actor, Vec3Init(0.0f, 0.0f, 0.0f));
                        sub_DllFieldEventSecretBaseMyBasePc_00000568(view, sub_DllFieldEventSecretBaseMyBasePc_000004A0(list), 0);
                        sub_DllFieldEventSecretBaseMyBasePc_00000518(list);
                        sub_DllFieldEventSecretBaseMyBasePc_000001B0(0x6001F, 0, -1, 0);
                        self_l->m_4->m_88 = 1;
                        return data_DllFieldEventSecretBaseMyBasePc_00002240;
                    }
                    break;
                case 2:
                    {
                        sub_DllFieldEventSecretBaseMyBasePc_000001B0(0x60021, 0, -1, 0);
                        sub_DllFieldEventSecretBaseMyBasePc_00000198(win, 0x18, self_l->m_8.m_4);
                        sub_DllFieldEventSecretBaseMyBasePc_00000520(menu, self_l->m_8, 1, 1);
                        self_l->m_10 = 1;
                    }
                    break;
                case 3:
                    {
                        sub_DllFieldEventSecretBaseMyBasePc_000001B0(0x60021, 0, -1, 0);
                        if (sub_DllFieldEventSecretBaseMyBasePc_00000288(actor->m_4) != 5) {
                            sub_DllFieldEventSecretBaseMyBasePc_00000198(win, 0x10, self_l->m_8.m_4);
                            sub_DllFieldEventSecretBaseMyBasePc_00000520(menu, self_l->m_8, 1, 1);
                            self_l->m_10 = 1;
                        } else {
                            sub_DllFieldEventSecretBaseMyBasePc_00000198(win, 0x1c, self_l->m_8.m_4);
                            sub_DllFieldEventSecretBaseMyBasePc_00000520(menu, self_l->m_8, 0, 1);
                            self_l->m_10 = 1;
                        }
                    }
                    break;
                }
            } else if (sub_DllFieldEventSecretBaseMyBasePc_00000470(pad, 0x20, 0)) {
                {
                    Unk_PcEvent_Work *work = self_l->m_4;
                    sub_DllFieldEventSecretBaseMyBasePc_000004B8(actor, Vec3Init(0.0f, 0.0f, 0.0f));
                    work->m_44 = sub_DllFieldEventSecretBaseMyBasePc_000004A0(list);
                }
                sub_DllFieldEventSecretBaseMyBasePc_00000518(list);
                sub_DllFieldEventSecretBaseMyBasePc_00000320(actor);
                sub_DllFieldEventSecretBaseMyBasePc_00000328(actor, sub_DllFieldEventSecretBaseMyBasePc_00000388(menu), 0, 0);
                sub_DllFieldEventSecretBaseMyBasePc_00000390(actor, Vec3Init(0.0f, 0.0f, 0.0f));
                self_l->m_11 = 1;
            } else if (sub_DllFieldEventSecretBaseMyBasePc_00000470(pad, 0x80, 0)) {
                sub_DllFieldEventSecretBaseMyBasePc_00000500(view);
                sub_DllFieldEventSecretBaseMyBasePc_00000508(view, list, 0);
                {
                    if (actor->m_4c) {
                        sub_DllFieldEventSecretBaseMyBasePc_00000320(actor);
                    }
                }
                const u16 n = list->m_140;
                for (u16 i = 0; i < n; i++) {
                    Release(sub_DllFieldEventSecretBaseMyBasePc_00000550(list, i)->m_4);
                }
                sub_DllFieldEventSecretBaseMyBasePc_000001B0(0x60032, 0, -1, 0);
                self_l->m_12 = 1;
                self_l->m_11 = 1;
            } else if (sub_DllFieldEventSecretBaseMyBasePc_00000470(pad, 0x100, 1) || sub_DllFieldEventSecretBaseMyBasePc_00000470(pad, 0x200, 1)) {
                if (!sub_DllFieldEventSecretBaseMyBasePc_00000360(actor)) {
                    sub_DllFieldEventSecretBaseMyBasePc_000001B0(0x60021, 0, -1, 0);
                    sub_DllFieldEventSecretBaseMyBasePc_00000198(win, 0x1b, self_l->m_8.m_4);
                    sub_DllFieldEventSecretBaseMyBasePc_00000520(menu, self_l->m_8, 1, 1);
                    self_l->m_10 = 1;
                }
            }
        }
    }
    return 0;
}
