#ifndef DLLBATTLE_UNK_CMD_H
#define DLLBATTLE_UNK_CMD_H

#include "types.h"

#include "proto/f_DllBattle_000003A8.h"
struct Unk_DllBattle_Slot;
// the flow's owner as the script commands see it (BtlServer of BtlEventVar.h: +0x81c is a flag byte)
struct Unk_DllBattle_Ctx {
    u8 m_unk00[0x81c];
    u8 m_81c;
};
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
u32 f_DllBattle_00076270(u32 a, const u8 *s, u32 n);
extern const u8 data_DllBattle_000DC636[];
bool f_DllBattle_00047D28(Unk_DllBattle_Target *p);
void f_DllBattle_00047DD4(Unk_DllBattle_Target *p, u32 n, u8 b, const u8 *buf, u32 c);
#include "proto/f_DllBattle_00076190.h"
#include "proto/sub_003B4B88.h"

// +0x40 of Unk_DllBattle_Cmd: a sound-ish slot (0xF2F0 sets id/value and swaps its handle). Names are guesses.
struct Unk_DllBattle_Snd40 {
    u8 m_on;
    u8 m_id;
    u8 m_unk02[2];
    u32 m_val;
    u8 m_unk08[4];
    void *m_handle;
};
// 4-byte rows of data_DllBattle_000DBE28 (0xF2F0 reads the u16 at the front)
struct Unk_DllBattle_IdRow {
    u16 m_id;
    u16 m_2;
};
extern const Unk_DllBattle_IdRow data_DllBattle_000DBE28[];
void f_DllBattle_00051104(void *handle);          // forwards to 0x51108
void *f_DllBattle_00075D34(u32 a, u8 id);
void f_DllBattle_0003EE2C(Unk_DllBattle_Target *p, u8 id);
bool f_DllBattle_00045784(Unk_DllBattle_Target *p);
void f_DllBattle_000788E8(Unk_DllBattle_Target *p, u16 id, u32 *o);
bool f_DllBattle_0007B274(Unk_DllBattle_Target *p);
void f_DllBattle_000449F8(Unk_DllBattle_Target *p, u32 n, u8 *list);
bool f_DllBattle_00042778(Unk_DllBattle_Target *p);
struct Unk_DllBattle_Slot;
void f_DllBattle_000786E4(Unk_DllBattle_Slot *s);
void f_DllBattle_000413F8(Unk_DllBattle_Target *p, s32 view, bool a);
void f_DllBattle_0002B170(bool same);
struct Unk_DllBattle_Slot {
    void *m_0;
    u8 m_unk04[0xA];
    u16 m_e;
    u16 m_10;
    u16 m_12;
    u16 m_14;
    u8 m_unk16[6];
    u32 m_flag[0x26];
    u8 m_unkB4[9];
    u8 m_bd;
    u8 m_unkBE[0x42];
    u8 m_100;
    u8 m_101;
    u8 m_102;
    u8 m_103;
    s8 m_unk104[7];
    u8 m_unk10B[0x43];
    u16 m_14e;
    u16 m_150;
    u8 m_unk152[0x14];
    u8 m_bits166[3];
    u8 m_bits169[3];
    u8 m_bits16C[5];
    u8 m_unk171[0x97];
    u16 m_208;
};

struct Unk_DllBattle_SlotTable {
    u8 m_unk00[0x84];
    Unk_DllBattle_Slot *m_slot[24];

    Unk_DllBattle_Slot *slot(u32 index) {
        if (index >= 24) {
            f_DllBattle_000003A8(0, 0, 0);
        }
        if (m_slot[index] == 0) {
            f_DllBattle_000003A8(0, 0, 0);
        }
        return m_slot[index];
    }
};

// sixteen slot ids and their number: the built-in list of the command object and the one that can replace it
struct Unk_DllBattle_IdList {
    u32 m_ids[16];
    u8 m_num;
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
    u8 m_unk38[8];
    Unk_DllBattle_Snd40 *m_snd40;
    u8 m_unk44[0x84];
    Unk_DllBattle_Target *m_target;
    u8 m_unkCC[0x94];
    u32 m_160;
    u8 m_unk164[0x1c];
    Unk_DllBattle_IdList m_list180;
    Unk_DllBattle_IdList *m_list1C4;
    u8 m_unk1C8[0xb0];
    u8 m_278[16];

    // true while the command still has to wait (compiled to a constant and removed by the linker)
    static bool IsBusy();

    bool Step92A8(int *seq);
    bool Step86E4(int *seq, const u32 *args);
    bool Step9B54(int *seq, const u32 *args);
    bool StepB050(int *seq, const u32 *args);
    bool Step7360(int *seq, const u32 *args);
    bool Step9ADC(int *seq, const u32 *args);
    bool StepF604(int *seq, const u32 *args);
    bool StepF414(int *seq, const u32 *args);
    bool CmdSlotRaise6(u32 unused, const u32 *args);
    bool Step7608(int *seq, const u32 *args);
    bool Step10344(int *seq, const u32 *args);
    bool CmdSlotClearFlags(u32 unused, const u32 *args);
    bool StepF8C8(int *seq, const u32 *args);
    bool StepF2F0(int *seq, const u32 *args);
    bool StepC300(int *seq, const u32 *args);
    bool StepDCC0(int *seq, const u32 *args);
    bool StepF744(int *seq, const u32 *args);
    bool StepF7FC(int *seq, const u32 *args);
};

#endif
