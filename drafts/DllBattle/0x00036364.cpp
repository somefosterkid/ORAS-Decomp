//@flags: fpregO2
//! DllBattle:0x00036364 sub_DllBattle_00036364
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

union BattleSlotHead {
    u8 b[2];
    u32 w;
};

struct BattleSlot {
    BattleSlotHead h;
    s32 c;
};

struct BattleSlotRec {
    u8 f0;
    u8 b1;
    u8 b2;
    u8 b3;
    s32 f4;
    u8 count;
    u8 pad[3];
    BattleSlot e[6];
};

typedef void (*BattleVf18)(u8 **, BattleSlotRec *);
typedef void (*BattleVf10)(u8 **, s32);
typedef void (*BattleVf8)(u8 **);

extern "C" s32 sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_0003567C(u8 *, BattleSlotRec *);
extern "C" s32 sub_DllBattle_0005EDD0(u8 *);

static inline u32 FindSlot(u8 *self, u32 kind, u8 id) {
    u32 i = kind;
    s32 kept = 0;
for (;;) {
        if (i >= 6U) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        u8 *p = (i * 5) + self + 8;
        if (p[0] == kind && p[1] == id) {
            return i;
        }
        i = (u32) (u8) (i + 1);
        if (i < 6U) {
            continue;
        }
        sub_DllBattle_000003A8(0, 0, kept);
        return  kept;
    }
}

static inline void TwinHeld(u8 * arg0, int kHeld)
{
    M2C_FIELD(arg0, s32 *, 0x84) = kHeld;
}

static __forceinline u8 ** Step1(u8 *arg0_in, BattleSlotRec *p) {
    u8 **obj;
    sub_DllBattle_0003567C(arg0_in, p);
        obj = M2C_FIELD(arg0_in, u8 ***, 0x50);
    return obj;
}
extern "C" void sub_DllBattle_00036364(u8 *arg0, u8 arg1) {
    u32 i;
    u8 **obj;
    sub_DllBattle_0005EDD0(arg0);
    {
        s8 *at_1 = &M2C_FIELD(arg0, s8 *, 0x79);
        *at_1 = (s8) arg1;
    }
    
    u8 * arg0_in_self = arg0;
    i = FindSlot(arg0, 0, arg1);
    TwinHeld(arg0_in_self, 0);
    u8 *part = arg0_in_self + 0x4C;
    {
        u8 ***at_2 = &M2C_FIELD(part, u8 ***, 0x0);
        *at_2 = M2C_FIELD(part, u8 ***, 0x4);
    }
    {
        s8 *at_1 = &M2C_FIELD(arg0_in_self, s8 *, 0x48);
        *at_1 = 1;
    }
    M2C_FIELD(arg0_in_self, s8 *, 0x88) = 3;
    M2C_FIELD(arg0_in_self, s8 *, 0x78) = (s8) i;
    {
        BattleSlotRec r;
        BattleSlotRec *p = &r;
        s32 n;
        s32 k;
        r.b1 = 0;
        r.b2 = 0;
        r.count = 6;
        r.b3 = 1;
        r.e[0].h.w = 0;
        r.e[0].c = 0;
        r.e[1].h.w = 0;
        r.e[1].c = 0;
        r.e[2].h.w = 0;
        r.e[2].c = 0;
        r.e[3].h.w = 0;
        r.e[3].c = 0;
        r.e[4].h.w = 0;
        r.e[4].c = 0;
        r.e[5].h.w = 0;
        r.e[5].c = 0;
        n = 6;
        k = 0;
        do {
            n -= 1;
            p->e[k].h.b[0] = 0;
            p->e[k].h.b[1] = 0;
            p->e[k].c = 0;
            k += 1;
        } while (n != 0);
        obj = Step1(arg0, p);
        M2C_FIELD(*obj, BattleVf18 *, 0x18)(obj, &r);
        obj = M2C_FIELD(arg0_in_self, u8 ***, 0x50);
        M2C_FIELD(*obj, BattleVf10 *, 0x10)(obj, 1);
    }
    obj = M2C_FIELD(arg0_in_self, u8 ***, 0x50);
    M2C_FIELD(*obj, BattleVf8 *, 8)(obj);
}
