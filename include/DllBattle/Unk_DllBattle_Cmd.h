#ifndef DLLBATTLE_UNK_CMD_H
#define DLLBATTLE_UNK_CMD_H

#include "types.h"

void f_DllBattle_000003A8(u32 a, u32 b, u32 c);
struct Unk_DllBattle_Slot;
struct Unk_DllBattle_Ctx;
struct Unk_DllBattle_Target;
struct Unk_DllBattle_SlotTable;
struct Unk_DllBattle_Obj2;
void f_DllBattle_0007C6A0(Unk_DllBattle_Target *p, u32 v);
bool f_DllBattle_0007C68C(Unk_DllBattle_Target *p);
void f_DllBattle_0003F064(Unk_DllBattle_Target *p, u32 o);
bool f_DllBattle_0003DD10(Unk_DllBattle_Target *p);
void f_DllBattle_000456E8(Unk_DllBattle_Target *p, Unk_DllBattle_Obj2 *o, u16 v);
bool f_DllBattle_00043C7C(Unk_DllBattle_Target *p);
void f_DllBattle_0007AFE8(Unk_DllBattle_Target *p, u16 a, u32 o, u8 b);
bool f_DllBattle_0007AFCC(Unk_DllBattle_Target *p);
void f_DllBattle_00041914(Unk_DllBattle_Target *p);
bool f_DllBattle_0003F584(Unk_DllBattle_Target *p);
u32 f_DllBattle_0007969C(Unk_DllBattle_Ctx *c, Unk_DllBattle_SlotTable *t, u32 i);
void f_DllBattle_000786B8(Unk_DllBattle_Target *p, u32 o);
bool f_DllBattle_00078580(Unk_DllBattle_Target *p);
void f_DllBattle_00077CD0(Unk_DllBattle_Target *p, void *o);
bool f_DllBattle_00077C50(Unk_DllBattle_Target *p, void *o);
#include "proto/f_DllBattle_00078E88.h"
void f_DllBattle_00078A54(Unk_DllBattle_Target *p, Unk_DllBattle_Obj2 *o, u32 v);
bool f_DllBattle_000789E8(Unk_DllBattle_Target *p);
void f_DllBattle_00046D4C(Unk_DllBattle_Target *p, u32 a, Unk_DllBattle_Obj2 *o);
void f_DllBattle_0002A904(Unk_DllBattle_Slot *p);
void f_DllBattle_00076190(Unk_DllBattle_Slot *p, u16 v);
#include "proto/sub_003B4B88.h"

struct Unk_DllBattle_Slot {
    void *m_unk00;
    u8 m_unk04[0xA];
    u16 m_unk0E;
    u16 m_unk10;
    u16 m_unk12;
    u16 m_unk14;
    u8 m_unk16[6];
    u32 m_flag[0x26];
    u8 m_unkB4[9];
    u8 m_unkBD;
    u8 m_unkBE[0x42];
    u8 m_unk100;
    u8 m_unk101;
    u8 m_unk102;
    u8 m_unk103;
    s8 m_unk104[7];
    u8 m_unk10B[0x43];
    u16 m_unk14E;
    u16 m_unk150;
    u8 m_unk152[0x14];
    u8 m_bits166[3];
    u8 m_bits169[3];
    u8 m_bits16C[5];
    u8 m_unk171[0x97];
    u16 m_unk208;
};

struct Unk_DllBattle_SlotTable {
    u8 m_unk00[0x84];
    Unk_DllBattle_Slot *m_slot[24];
};

// Battle script command handler object (unknown identity).
class Unk_DllBattle_Cmd {
public:
    typedef bool (Unk_DllBattle_Cmd::*StepFn)(int *seq, const u32 *args);
    Unk_DllBattle_Ctx *m_ctx;
    u8 m_unk04[4];
    Unk_DllBattle_SlotTable *m_table;
    u8 m_unk0C[0x24];
    StepFn m_next;
    u8 m_unk38[0x90];
    Unk_DllBattle_Target *m_target;

    bool StepC4D8(int *seq);
    bool Step89D4(int *seq);
    bool Step92A8(int *seq);
    bool Step86E4(int *seq, const u32 *args);
    bool Step9B54(int *seq, const u32 *args);
    bool StepB050(int *seq, const u32 *args);
    bool Step7360(int *seq, const u32 *args);
    bool Step8958(int *seq, const u32 *args);
    bool Step9ADC(int *seq, const u32 *args);
    bool StepF604(int *seq, const u32 *args);
    bool CmdSlotSet6s(u32 unused, const u32 *args);
    bool CmdSlotRaise6(u32 unused, const u32 *args);
    bool Step7608(int *seq, const u32 *args);
    bool Step10344(int *seq, const u32 *args);
    bool CmdSlotClearFlags(u32 unused, const u32 *args);
    bool CmdSlotAct(u32 unused, const u32 *args);
    bool CmdSlotClear14(u32 unused, const u32 *args);
    bool CmdSlotSet12(u32 unused, const u32 *args);
    bool CmdSlotClear208(u32 unused, const u32 *args);
    bool CmdSlotClear10Call(u32 unused, const u32 *args);
    bool CmdSlotCall76190(u32 unused, const u32 *args);
    bool CmdSlotSet14Clr12(u32 unused, const u32 *args);
};

#endif
