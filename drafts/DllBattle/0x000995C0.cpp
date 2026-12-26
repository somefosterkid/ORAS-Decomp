//! DllBattle:0x000995C0 sub_DllBattle_000995C0
#include "types.h"
#include "DllBattle/Unk_DllBattle_Panel995C0.h"

extern "C" const Unk_DllBattle_Entry995C0 data_DllBattle_000D8FC0[];
extern "C" const u32 data_DllBattle_000DB198[];
extern "C" void *sub_DllBattle_00000190(void);
extern "C" void *sub_DllBattle_00000200(void *game);
extern "C" u8 *sub_DllBattle_00000208(void *device, u32 i);
extern "C" void sub_DllBattle_00000240(int id, int a, int b, int c);
extern "C" s32 sub_DllBattle_00000248(u8 *pad, u32 mask, s32 a2);
extern "C" void sub_DllBattle_00001610(Unk_DllBattle_vtable_000E5BC8_Poly *list);
extern "C" void sub_DllBattle_000016E8(app::util::LytUtil &lyt, gfl::grp::RenderTargetController *ctrl, u32 a2, u32 a3, u32 a4);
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
extern "C" s32 sub_DllBattle_0005619C(Unk_DllBattle_Panel995C0 *panel, u32 i);
extern "C" void sub_DllBattle_0005674C(Unk_DllBattle_Panel995C0 *panel, u32 i);
extern "C" void sub_DllBattle_000584D4(gfl::grp::RenderTargetController *ctrl, u32 msg);
extern "C" s32 sub_DllBattle_0005BB9C(s32 a0);

static __forceinline u32 FindEntry(u32 item)
{
    u32 i = 0;
    do {
        if (data_DllBattle_000D8FC0[i].m_04 == item)
            break;
        if (data_DllBattle_000D8FC0[i + 1].m_04 == item) {
            i++;
            break;
        }
        i += 2;
    } while ((s32)i < 10);
    return i;
}

static __forceinline void ShowEntry(Unk_DllBattle_Panel995C0 *panel, u32 item)
{
    u32 i = FindEntry(item);
    sub_DllBattle_0005BB9C(1);
    sub_DllBattle_000584D4(panel->m_F4, data_DllBattle_000D8FC0[i].m_10);
}

static __forceinline void PlayIfIdle(Unk_DllBattle_Voice995C0 *voice, u32 id)
{
    u32 busy = voice ? voice->vf34() : 0;
    if (!busy) {
        sub_DllBattle_00000240(id, 0, -1, 0);
    }
}

static __forceinline void Decide(Unk_DllBattle_Panel995C0 *panel, const Unk_DllBattle_Entry995C0 &e, u8 state, u8 next)
{
    panel->m_E3 = e.m_00;
    panel->m_E4 = e.m_08;
    panel->m_106 = e.m_16;
    sub_DllBattle_00001610(panel->m_FC);
    panel->m_104 = state;
    panel->m_105 = next;
}

static void sub_DllBattle_000995C0_body(Unk_DllBattle_Panel995C0 *panel, s32 k0) {
    u8 *pad = sub_DllBattle_00000208(sub_DllBattle_00000200(sub_DllBattle_00000190()), k0);
    int kHeldB = 0xB;
    u32 type = kHeldB;
    if (sub_DllBattle_00001B98(panel->m_FC)) {
        u32 item = (u8)sub_DllBattle_00001BA0(panel->m_FC);
        sub_DllBattle_00001708(panel->m_100, (u8)data_DllBattle_000DB198[item]);
        ShowEntry(panel, item);
        sub_DllBattle_0005674C(panel, item);
    } else if (!(sub_DllBattle_00001BA8(panel->m_FC))) {
        if (sub_DllBattle_00001BB8(panel->m_FC)) {
            sub_DllBattle_0005674C(panel, (u8)sub_DllBattle_00001D68(panel->m_100));
            return;
        } else if (sub_DllBattle_00000248(pad, 0x20, 0)) {
            if (sub_DllBattle_0005619C(panel, 8)) {
                sub_DllBattle_00001BC8(panel->m_FC, 8);
            }
            return;
        } else if (sub_DllBattle_00000248(pad, 0x10, 0)) {
            u32 item = (u8)sub_DllBattle_00001D68(panel->m_100);
            sub_DllBattle_00001BC8(panel->m_FC, item);
            sub_DllBattle_0005674C(panel, item);
            return;
        } else {
            if (sub_DllBattle_00001B80(panel->m_FC)) {
                return;
            }
            if (sub_DllBattle_00001BD0(panel->m_100) != -3) {
                return;
            }
            ShowEntry(panel, (u8)sub_DllBattle_00001D68(panel->m_100));
            PlayIfIdle(panel->m_20, 0x6000F);
        }
    } else {
        type = (u8)sub_DllBattle_00001BB0(panel->m_FC);
        if (!sub_DllBattle_0005619C(panel, type)) {
            return;
        }
    }
    if (type != 7 && type != 0xB) {
          s32 i;
        for (i = 0; i < 10; i++) {
            if ((u8)sub_DllBattle_00001BB0(panel->m_FC) == data_DllBattle_000D8FC0[i].m_04) {
                break;
            }
        }
        if (type == 8) {
            sub_DllBattle_000016E8(panel->unk_04, panel->m_F4, 0x10, 1, 1);
        }
        Decide(panel, data_DllBattle_000D8FC0[i], 1, 2);
    }
}

extern "C" void sub_DllBattle_000995C0(Unk_DllBattle_Panel995C0 *panel) {
    sub_DllBattle_000995C0_body(panel, 1);
}
