#ifndef INCLUDE_DLLSTATUS_UNK_DLLSTATUS_PAGEITEMS_H
#define INCLUDE_DLLSTATUS_UNK_DLLSTATUS_PAGEITEMS_H
#include "types.h"
#include "DllStatus/Unk_DllStatus_Page.h"
#include "proto/sub_004C5278.h"
#include "proto/sub_004C6594.h"
#include "proto/sub_main_0044FC88.h"

// Shared helpers of the item pages (DllStatus 0x3BE4 / 0x4070 / 0x4874). The callees live in code.bin and are
// reached through this module's import stubs; only the argument slots are the game's, the names are guesses.

extern "C" void sub_0014EA9C(u32 a, u32 b, u32 c);
extern "C" void sub_0033CC58(Unk_DllStatus_PageMenu* menu, s32 on);
extern "C" void sub_0033CC94(Unk_DllStatus_PageMenu* menu, void* text, s32 id);
extern "C" void sub_0033C4D4(Unk_DllStatus_PageMenu* menu, s32 id, s32 on);
extern "C" void sub_0033D590(Unk_DllStatus_PageMenu* menu, s32 id, s32 on);
extern "C" void sub_0033CA44(Unk_DllStatus_PageMenu* menu, s32 on);
extern "C" void sub_0034AF04(Unk_DllStatus_PageMenu* menu);
extern "C" bool sub_0033CB08(Unk_DllStatus_PageMenu* menu, s32 id);
extern "C" s32 sub_004C6944(void* p, s32 a);
extern "C" void sub_00139A34(void* obj, s32 msg, s32 value);
extern "C" void sub_00362AEC(Unk_DllStatus_PageMenu* menu, s32 value);
extern "C" void* sub_004C6564(void* input);
extern "C" s32 sub_004C867C(void* p, s32 a);
extern "C" bool sub_004C86EC(void* p, s32 a, s32 b);
extern "C" void* sub_004C6588(void* p);
extern "C" void* sub_004C6580(void* p);
extern "C" void sub_00361A10(void* p, s32 a, s32 b, s32 c);
extern "C" s32 sub_004C6BA0(void* a, void* b, s32 c, s32 d);
extern "C" s32 sub_004C6AFC(void* a, void* b, s32 c, s32 d);
extern "C" s32 sub_DllStatus_00000458(void* list, s32 item);
extern "C" s32 sub_004C5AE0(void* list, s32 pos);
extern "C" bool sub_004C5334(void* p);
extern "C" bool sub_004C53D0(void* p);
extern "C" s32 sub_004C5410(void* p);
extern "C" bool sub_004C5464(void* p);
extern "C" bool sub_004C5BAC(void* list);
extern "C" void sub_0034B2E8(void* p, s32 item);
extern "C" s32 sub_DllStatus_00000210(void* input);
extern "C" s32 sub_DllStatus_00000220(s32 a);
extern "C" s32 sub_DllStatus_00000228(s32 a);
extern "C" void sub_DllStatus_00008588(Unk_DllStatus_PageWork* w, s32 a, s32 b, s32 item);
extern "C" void sub_DllStatus_0000865C(Unk_DllStatus_PageWork* w, s32 from, s32 to);
extern "C" void sub_DllStatus_00006FF0(Unk_DllStatus_PageWork* w, s32 a, s32 b, s32 item);
extern "C" void sub_DllStatus_000087B0(Unk_DllStatus_PageWork* w, s32 from, s32 to);
extern Unk_DllStatus_PageNext data_DllStatus_00010000[];
extern class Unk_DllStatus_MessageData* data_DllStatus_00015530[];

static inline void SetSelected(Unk_DllStatus_PageWork* w, s32 item)
{
    if (w->m_88 != item) {
        w->m_88 = item;
    }
}

static inline void SetHeld(Unk_DllStatus_PageWork* w, s32 item)
{
    if (w->m_8C != item) {
        w->m_8C = item;
    }
}

static inline void ShowItems(Unk_DllStatus_PageWork* w, s32 on, s32 id = 0x4A)
{
    sub_004C6594(w, 0);
    sub_00361A10(sub_004C6580(w), 0, id, on);
}

static inline s32 TouchedItem(Unk_DllStatus_PageWork* w)
{
    void* a = sub_004C6594(w, 0);
    switch (sub_004C6BA0(sub_004C6588(w), a, 0x78, 0)) {
    case 0xC: return 0;
    case 0x10: return 1;
    case 0x20: return 2;
    case 0x30: return 3;
    }
    return -1;
}

static inline s32 ReleasedItem(Unk_DllStatus_PageWork* w)
{
    void* a = sub_004C6594(w, 0);
    switch (sub_004C6AFC(sub_004C6588(w), a, 0x78, 0)) {
    case 0xC: return 0;
    case 0x10: return 1;
    case 0x20: return 2;
    case 0x30: return 3;
    }
    return -1;
}

// Exchanges two items of the list and shows the result (0x4070: by touch and by button).
static inline void MoveItem(Unk_DllStatus_Page* p, s32 from, s32 to)
{
    s32 a = sub_DllStatus_00000458(p->m_1C->m_1C, from);
    sub_DllStatus_0000865C(p->m_1C, a, sub_DllStatus_00000458(p->m_1C->m_1C, to));
    ShowItems(p->m_1C, 0);
    p->m_1C->m_9C = 0;
    p->m_22 = p->m_1C->m_80[to];
    sub_0034B2E8(p->m_1C->m_18, to);
    p->m_34++;
    sub_0033D590(p->m_28, 1, 0);
}

// The same for the second list (0xD0B8).
static inline void MoveItemB(Unk_DllStatus_Page* p, s32 from, s32 to)
{
    s32 a = sub_DllStatus_00000458(p->m_1C->m_1C, from);
    sub_DllStatus_000087B0(p->m_1C, a, sub_DllStatus_00000458(p->m_1C->m_1C, to));
    ShowItems(p->m_1C, 0, 0x4C);
    p->m_1C->m_9C = 0;
    p->m_22 = p->m_1C->m_80[to];
    sub_0034B2E8(p->m_1C->m_18, to);
    p->m_34++;
    sub_0033D590(p->m_28, 1, 0);
}

#endif
