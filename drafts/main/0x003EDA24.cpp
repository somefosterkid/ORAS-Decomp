//@flags: fpreg
//! 0x003EDA24 sub_main_003EDA24
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

/* Unknown types */
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;

extern "C" s32 sub_main_0012BAFC(s32, int);

extern s32 data_005DEDE0;
extern s32 data_005DF43C;

struct LinkSlot {
    s32 m_link;
    s32 m_pad[3];
};

struct ClearRec {
    s32 m_a;
    s32 m_b;
    s32 m_c;
    s32 m_d;
};

struct SlotTable {
    s32 *m_vtbl;            // 0x000
    s32 m_count;            // 0x004
    s32 m_buf;              // 0x008
    LinkSlot m_slots[32];   // 0x00C
    s32 m_gap[384];         // 0x20C
    s32 m_head;             // 0x80C
    ClearRec m_rec[32];     // 0x810
    s32 m_tail;             // 0xA10
};

static inline void Part_sub_main_003EDA24(SlotTable *p) {
    int kHeld0 = 0;
    u32 k = kHeld0;
    p->m_head = 0;
    do {
        ClearRec *r = &p->m_rec[k];
        k += 1;
        r->m_a = 0;
        r->m_d = 0;
        r->m_b = 0;
        r->m_c = 0;
    } while (k < 0x20U);
}
static __forceinline void Step1(SlotTable *p, s32 i, u32 cnt) {
    do {
        cnt += 2;
        s32 j = i + 1;
        p->m_slots[i].m_link = -1;
        i = j + 1;
        p->m_slots[j].m_link = -1;
    } while (cnt < 0x20U);
}
extern "C" SlotTable *sub_main_003EDA24(SlotTable *self, s32 arg1, s32 arg2) {
    SlotTable * self_l = self;
    self_l->m_vtbl = &data_005DEDE0;
    self_l->m_count = arg2;
    self_l->m_buf = 0;
    self_l->m_buf = sub_main_0012BAFC(arg1, arg2 * 0x14);
    SlotTable *p = self_l;
    SlotTable * p_self = p;
    SlotTable *p_s = p_self;
    s32 i = 0;
    u32 cnt = 0;
    Step1(p, i, cnt);
    Part_sub_main_003EDA24(p_self);
    p_s->m_vtbl = &data_005DF43C;
    p_s->m_tail = 0;
    return self_l;
}
