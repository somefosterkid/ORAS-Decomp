#include "DllBattle/Unk_DllBattle_Cmd.h"

//! DllBattle:0x00008DD8 _ZN17Unk_DllBattle_Cmd10CmdSlotActEjPKj
bool Unk_DllBattle_Cmd::CmdSlotAct(u32 unused, const u32 *args) {
    u8 i = args[0];
    Unk_DllBattle_SlotTable *t = m_table;
    if (i >= 24) f_DllBattle_000003A8(0, 0, 0);
    if (!t->m_slot[i]) f_DllBattle_000003A8(0, 0, 0);
    f_DllBattle_0002A904(t->m_slot[i]);
    return true;
}

//! DllBattle:0x0001045C _ZN17Unk_DllBattle_Cmd14CmdSlotClear14EjPKj
bool Unk_DllBattle_Cmd::CmdSlotClear14(u32 unused, const u32 *args) {
    u8 i = args[0];
    Unk_DllBattle_SlotTable *t = m_table;
    if (i >= 24) f_DllBattle_000003A8(0, 0, 0);
    if (!t->m_slot[i]) f_DllBattle_000003A8(0, 0, 0);
    Unk_DllBattle_Slot *s = t->m_slot[i];
    s->m_unk14 = 0;
    return true;
}

//! DllBattle:0x00008848 _ZN17Unk_DllBattle_Cmd12CmdSlotSet12EjPKj
bool Unk_DllBattle_Cmd::CmdSlotSet12(u32 unused, const u32 *args) {
    u8 i = args[0];
    Unk_DllBattle_SlotTable *t = m_table;
    if (i >= 24) f_DllBattle_000003A8(0, 0, 0);
    if (!t->m_slot[i]) f_DllBattle_000003A8(0, 0, 0);
    Unk_DllBattle_Slot *s = t->m_slot[i];
    s->m_unk12 = args[1];
    return true;
}

//! DllBattle:0x0000EE54 _ZN17Unk_DllBattle_Cmd15CmdSlotClear208EjPKj
bool Unk_DllBattle_Cmd::CmdSlotClear208(u32 unused, const u32 *args) {
    u8 i = args[0];
    Unk_DllBattle_SlotTable *t = m_table;
    if (i >= 24) f_DllBattle_000003A8(0, 0, 0);
    if (!t->m_slot[i]) f_DllBattle_000003A8(0, 0, 0);
    Unk_DllBattle_Slot *s = t->m_slot[i];
    s->m_unk208 = 0;
    return true;
}

//! DllBattle:0x00007B38 _ZN17Unk_DllBattle_Cmd18CmdSlotClear10CallEjPKj
bool Unk_DllBattle_Cmd::CmdSlotClear10Call(u32 unused, const u32 *args) {
    u8 i = args[0];
    Unk_DllBattle_SlotTable *t = m_table;
    if (i >= 24) f_DllBattle_000003A8(0, 0, 0);
    if (!t->m_slot[i]) f_DllBattle_000003A8(0, 0, 0);
    Unk_DllBattle_Slot *s = t->m_slot[i];
    s->m_unk10 = 0;
    sub_003B4B88(s->m_unk00);
    return true;
}

//! DllBattle:0x0000CFFC _ZN17Unk_DllBattle_Cmd16CmdSlotCall76190EjPKj
bool Unk_DllBattle_Cmd::CmdSlotCall76190(u32 unused, const u32 *args) {
    u8 i = args[0];
    Unk_DllBattle_SlotTable *t = m_table;
    if (i >= 24) f_DllBattle_000003A8(0, 0, 0);
    if (!t->m_slot[i]) f_DllBattle_000003A8(0, 0, 0);
    Unk_DllBattle_Slot *s = t->m_slot[i];
    f_DllBattle_00076190(s, args[1]);
    return true;
}

//! DllBattle:0x0000C7A4 _ZN17Unk_DllBattle_Cmd17CmdSlotSet14Clr12EjPKj
bool Unk_DllBattle_Cmd::CmdSlotSet14Clr12(u32 unused, const u32 *args) {
    u8 i = args[0];
    Unk_DllBattle_SlotTable *t = m_table;
    if (i >= 24) f_DllBattle_000003A8(0, 0, 0);
    if (!t->m_slot[i]) f_DllBattle_000003A8(0, 0, 0);
    Unk_DllBattle_Slot *s = t->m_slot[i];
    s->m_unk14 = args[1];
    s->m_unk12 = 0;
    return true;
}

//! DllBattle:0x0000C4D8 _ZN17Unk_DllBattle_Cmd8StepC4D8EPi
bool Unk_DllBattle_Cmd::StepC4D8(int *seq) {
    switch (*seq) {
    case 0:
        f_DllBattle_00041914(m_target);
        ++*seq;
        break;
    case 1:
        if (f_DllBattle_0003F584(m_target)) return true;
        break;
    }
    return false;
}

//! DllBattle:0x00007360 _ZN17Unk_DllBattle_Cmd8Step7360EPiPKj
bool Unk_DllBattle_Cmd::Step7360(int *seq, const u32 *args) {
    u8 a = args[0];
    switch (*seq) {
    case 0: {
        u32 o = f_DllBattle_0007969C(m_ctx, m_table, a);
        f_DllBattle_000786B8(m_target, o);
        ++*seq;
        break;
    }
    case 1:
        if (f_DllBattle_00078580(m_target)) return true;
        break;
    }
    return false;
}

//! DllBattle:0x00008958 _ZN17Unk_DllBattle_Cmd8Step8958EPiPKj
bool Unk_DllBattle_Cmd::Step8958(int *seq, const u32 *args) {
    u32 o = f_DllBattle_0007969C(m_ctx, m_table, (u8)args[0]);
    switch (*seq) {
    case 0:
        f_DllBattle_00077CD0(m_target, (void *)o);
        ++*seq;
        break;
    case 1:
        if (f_DllBattle_00077C50(m_target, (void *)o)) return true;
        break;
    }
    return false;
}

//! DllBattle:0x00009ADC _ZN17Unk_DllBattle_Cmd8Step9ADCEPiPKj
bool Unk_DllBattle_Cmd::Step9ADC(int *seq, const u32 *args) {
    switch (*seq) {
    case 0: {
        u32 o = f_DllBattle_0007969C(m_ctx, m_table, (u8)args[0]);
        Unk_DllBattle_Obj2 *p = f_DllBattle_00078E88(m_ctx, o);
        f_DllBattle_00046D4C(m_target, (u8)args[1], p);
        ++*seq;
        break;
    }
    case 1:
        return true;
    }
    return false;
}

//! DllBattle:0x0000F604 _ZN17Unk_DllBattle_Cmd8StepF604EPiPKj
bool Unk_DllBattle_Cmd::StepF604(int *seq, const u32 *args) {
    switch (*seq) {
    case 0: {
        Unk_DllBattle_Obj2 *p = f_DllBattle_00078E88(m_ctx, (u8)args[0]);
        f_DllBattle_00078A54(m_target, p, 0x2A9);
        ++*seq;
        ++*seq;
        return false;
    }
    case 1:
        if (f_DllBattle_000789E8(m_target)) return true;
        break;
    }
    return false;
}

//! DllBattle:0x000089D4 _ZN17Unk_DllBattle_Cmd8Step89D4EPi
bool Unk_DllBattle_Cmd::Step89D4(int *seq) {
    switch (*seq) {
    case 0:
        f_DllBattle_0007C6A0(m_target, 2);
        ++*seq;
        break;
    case 1:
        if (f_DllBattle_0007C68C(m_target)) return true;
        break;
    }
    return false;
}

//! DllBattle:0x000092A8 _ZN17Unk_DllBattle_Cmd8Step92A8EPi
bool Unk_DllBattle_Cmd::Step92A8(int *seq) {
    if (m_target) {
        switch (*seq) {
        case 0:
            f_DllBattle_0007C6A0(m_target, 2);
            ++*seq;
            break;
        case 1:
            if (f_DllBattle_0007C68C(m_target)) return true;
            break;
        }
        return false;
    }
    return true;
}

//! DllBattle:0x000086E4 _ZN17Unk_DllBattle_Cmd8Step86E4EPiPKj
bool Unk_DllBattle_Cmd::Step86E4(int *seq, const u32 *args) {
    switch (*seq) {
    case 0: {
        u32 o = f_DllBattle_0007969C(m_ctx, m_table, (u8)args[0]);
        f_DllBattle_0003F064(m_target, o);
        ++*seq;
        break;
    }
    case 1:
        if (f_DllBattle_0003DD10(m_target)) return true;
        break;
    }
    return false;
}

//! DllBattle:0x00009B54 _ZN17Unk_DllBattle_Cmd8Step9B54EPiPKj
bool Unk_DllBattle_Cmd::Step9B54(int *seq, const u32 *args) {
    switch (*seq) {
    case 0: {
        u32 o = f_DllBattle_0007969C(m_ctx, m_table, (u8)args[0]);
        f_DllBattle_000786B8(m_target, o);
        ++*seq;
        break;
    }
    case 1:
        if (f_DllBattle_00078580(m_target)) return true;
        break;
    }
    return false;
}

//! DllBattle:0x0000B050 _ZN17Unk_DllBattle_Cmd8StepB050EPiPKj
bool Unk_DllBattle_Cmd::StepB050(int *seq, const u32 *args) {
    switch (*seq) {
    case 0: {
        Unk_DllBattle_Obj2 *p = f_DllBattle_00078E88(m_ctx, (u8)args[0]);
        f_DllBattle_000456E8(m_target, p, (u16)args[1]);
        ++*seq;
        break;
    }
    case 1:
        if (f_DllBattle_00043C7C(m_target)) return true;
        break;
    }
    return false;
}

//! DllBattle:0x00009D18 _ZN17Unk_DllBattle_Cmd12CmdSlotSet6sEjPKj
bool Unk_DllBattle_Cmd::CmdSlotSet6s(u32 unused, const u32 *args) {
    u8 i = args[0];
    Unk_DllBattle_SlotTable *t = m_table;
    if (i >= 24) f_DllBattle_000003A8(0, 0, 0);
    if (!t->m_slot[i]) f_DllBattle_000003A8(0, 0, 0);
    Unk_DllBattle_Slot *s = t->m_slot[i];
    s->m_unk104[0] = 6;
    s->m_unk104[1] = 6;
    s->m_unk104[2] = 6;
    s->m_unk104[3] = 6;
    s->m_unk104[4] = 6;
    s->m_unk104[5] = 6;
    s->m_unk104[6] = 6;
    return true;
}

//! DllBattle:0x0000C8A4 _ZN17Unk_DllBattle_Cmd13CmdSlotRaise6EjPKj
bool Unk_DllBattle_Cmd::CmdSlotRaise6(u32 unused, const u32 *args) {
    u8 i = args[0];
    Unk_DllBattle_SlotTable *t = m_table;
    if (i >= 24) f_DllBattle_000003A8(0, 0, 0);
    if (!t->m_slot[i]) f_DllBattle_000003A8(0, 0, 0);
    Unk_DllBattle_Slot *s = t->m_slot[i];
    s8 *p = s->m_unk104;
    if (p[0] < 6) p[0] = 6;
    if (p[1] < 6) p[1] = 6;
    if (p[2] < 6) p[2] = 6;
    if (p[3] < 6) p[3] = 6;
    if (p[4] < 6) p[4] = 6;
    if (p[5] < 6) p[5] = 6;
    if (p[6] < 6) p[6] = 6;
    return true;
}

// unmatched (0x00010558, 19w regs-only, permute no better): flag clear loop
bool Unk_DllBattle_Cmd::CmdSlotClearFlags(u32 unused, const u32 *args) {
    u8 i = args[0];
    Unk_DllBattle_SlotTable *t = m_table;
    if (i >= 24) f_DllBattle_000003A8(0, 0, 0);
    Unk_DllBattle_Slot **sp = &t->m_slot[i];
    if (!*sp) f_DllBattle_000003A8(0, 0, 0);
    u8 key = args[1];
    Unk_DllBattle_Slot *s = *sp;
    if (key != 0x1F) {
        for (u32 n = 0; n < 0x26; n++) {
            u32 v = s->m_flag[n];
            if (v & 7) {
                u32 type = v & 7;
                u32 id;
                if (type == 3) id = (v << 0x17) >> 0x1A;
                else if (type == 4) id = (v << 0x11) >> 0x1A;
                else id = 0x1F;
                if (id == key) {
                    s->m_flag[n] = 0;
                    if ((u16)n == 2) {
                        s->m_flag[9] = 0;
                        s->m_unkBD = 0;
                    }
                }
            }
        }
    }
    return true;
}

#include "DllBattle/Unk_DllBattle_Param.h"
bool f_DllBattle_00077D8C(Unk_DllBattle_Param *p);
#include "DllBattle/Unk_DllBattle_00078FBC.h"
#include "proto/f_DllBattle_00078E88.h"

//! DllBattle:0x00010344 _ZN17Unk_DllBattle_Cmd9Step10344EPiPKj
bool Unk_DllBattle_Cmd::Step10344(int *seq, const u32 *args) {
    if (m_next == &Unk_DllBattle_Cmd::Step7608) return true;
    u32 key = f_DllBattle_0007969C(m_ctx, m_table, (u8)args[0]);
    switch (*seq) {
    case 0: {
        if (key == 10) return true;
        Unk_DllBattle_Record *rec = f_DllBattle_00076BF0((Unk_DllBattle_Table *)m_table, key);
        if (!f_DllBattle_00077D8C((Unk_DllBattle_Param *)rec)) return true;
        Unk_DllBattle_Obj2 *o = f_DllBattle_00078E88(m_ctx, key);
        if (args[1] == 1 || args[1] == 2) f_DllBattle_00078A54(m_target, o, 0x278);
        if (args[1] == 0 || args[1] == 2) f_DllBattle_00078A54(m_target, o, 0x275);
        ++*seq;
        break;
    }
    case 1:
        if (f_DllBattle_000789E8(m_target)) ++*seq;
        break;
    default:
        return true;
    }
    return false;
}
