//@flags: fpreg
//! 0x003FFDF4 sub_003FFDF4
#include "types.h"
#include "main/Unk_main_flow_003FD9D8_A0.h"
#include "main/Unk_main_flow_003FFDF4_A0.h"
#include "main/Unk_sub_main_003FE758_Arg0.h"
#include "Unk_main_vtable_005E1930.h"
#include "proto/sub_002FFAAC.h"
#include "proto/sub_00126174.h"

extern "C" {
extern const char data_005886A4[];
u32 sub_main_004E42BC(Unk_main_flow_003FD9D8_A0 *table, u16 key);
s32 sub_main_004C7224(Unk_main_vtable_005E1930 *mgr, Unk_main_flow_003FD9D8_Row *row);
void sub_main_003BD790(Unk_main_flow_003FFDF4_Script *s, u32 a, u32 b, s32 c);
void sub_main_003FBFE4(Unk_main_flow_003FFDF4_Script *s, s32 arg1);
s32 *sub_main_003AB088(Unk_main_flow_003FFDF4_Script *s, const char *name);
void sub_main_003FDD44(Unk_main_flow_003FD9D8_A0 *table, u16 key);
void sub_main_003AB2BC(Unk_main_flow_003FFDF4_Script *s);
Unk_sub_main_003FE758_Arg0 *sub_main_003FE758(Unk_sub_main_003FE758_Arg0 *arg0);
}

static inline s32 findRow(Unk_main_flow_003FD9D8_A0 *table, const u16 &key) {
    s32 i = sub_main_004E42BC(table, key);
    if (i == 0xFFFF) sub_00126174(0, 0, 0);
    return i;
}

static inline const Unk_main_flow_003FD9D8_Row &getRow(Unk_main_flow_003FD9D8_A0 *table, u16 key) {
    s32 i = findRow(table, key);
    if (table->m_4[i].m_8 == 0xFFFF) sub_00126174(0, 0, 0);
    return table->m_4[i];
}

static inline u32 getValue_1(Unk_main_flow_003FD9D8_A0 *table, u16 key) {
    s32 i = findRow(table, key);
    if (table->m_4[i].m_8 == 0xFFFF) sub_00126174(0, 0, 0);
    return table->m_4[i].m_v[0];
}
static inline u32 getValue_2(Unk_main_flow_003FD9D8_A0 *table, u16 key) {
    s32 i = findRow(table, key);
    if (table->m_4[i].m_8 == 0xFFFF) sub_00126174(0, 0, 0);
    return table->m_4[i].m_v[1];
}

static inline void setMode(Unk_main_flow_003FFDF4_Script *s, const char *const &name, u32 value) {
    s32 *p = sub_main_003AB088(s, name);
    if (p) *p = value;
}

static inline void resetAmx(AMX &amx) {
    if (amx.base) {
        amx.hea = amx.hlw;
        amx.stk = amx.stp;
    }
}

static inline void reset(Unk_main_flow_003FFDF4_Script *s) {
    resetAmx(s->m_amx);
    s->m_88 = 0;
    s->m_8c = 0;
}

static inline Unk_main_flow_003FFDF4_Script *top(Unk_main_flow_003FFDF4_Stack *stack) {
    if (stack->m_1c == 0) sub_00126174(0, 0, 0);
    return stack->m_10[stack->m_1c - 1];
}

static inline void destroyBlock(Unk_main_flow_003FFDF4_Script *s) {
    if (s->m_90) {
        sub_002FFAAC(sub_main_003FE758(s->m_90));
        s->m_90 = 0;
    }
}

static inline void stop(Unk_main_flow_003FFDF4_Script * s) {
    if (s->m_90->m_24.m_0 == 1) {
        setMode(s, data_005886A4, -1);
    } else {
        sub_main_003AB2BC(s);
        s->m_94 = 0;
    }
    destroyBlock(s);
}

static inline Unk_main_flow_003FFDF4_Script *leave(Unk_main_flow_003FFDF4_A0 *self, Unk_main_flow_003FFDF4_Script *s) {
    Unk_main_flow_003FFDF4_Stack *stack = self->m_28;
    if (top(stack) != s) sub_00126174(0, 0, 0);
    Unk_main_flow_003FFDF4_Script *next = 0;
    stack->m_10[stack->m_1c - 1] = 0;
    stack->m_1c--;
    if (stack->m_1c != 0) {
        next = stack->m_10[stack->m_1c - 1];
        next->m_8e = 0;
        Unk_sub_main_003FE758_Arg0 *from = s->m_90;
        Unk_sub_main_003FE758_Arg0 *to = next->m_90;
        to->m_5c = from->m_44;
        to->m_60 = from->m_48;
        to->m_64 = from->m_4c;
        to->m_68 = from->m_50;
        to->m_6c = from->m_54;
        to->m_70 = from->m_58;
    }
    stop(s);
    return next;
}

extern "C" s32 sub_003FFDF4(Unk_main_flow_003FFDF4_A0 *self) {
    Unk_main_flow_003FFDF4_A0 * self_l = self;
    s32 err = -3;
    Unk_main_flow_003FFDF4_Script *s = self_l->m_34;
    if (s == 0) {
        return err;
    }
    if (s->m_90 == 0) {
        sub_00126174(0, 0, 0);
        return err;
    }
    const Unk_sub_main_003FE758_Info &info = s->m_90->m_24;
    if (s->m_94 == 0) {
        Unk_main_flow_003FD9D8_A0 *table = self_l->m_24;
        s32 i = findRow(table, info.m_16);
        if (!sub_main_004C7224(table->m_8, &table->m_4[i])) {
            return err;
        }
        u32 a = getValue_1(self_l->m_24, info.m_16);
        u32 b = getValue_2(self_l->m_24, info.m_16);
        s->m_98 = info.m_10;
        sub_main_003BD790(s, a, b, info.m_18);
        sub_main_003FBFE4(s, s->m_98);
        s->m_94 = 1;
        setMode(s, "g_mode", info.m_4);
        sub_main_003FDD44(self_l->m_24, info.m_16);
    }
    s32 result = s->vf5();
    if (s->m_8c == 0 || self_l->m_31 != 0) {
        if (self_l->m_31 != 0) {
            self_l->m_34 = s;
            do {
                reset(self_l->m_34);
                self_l->m_34 = leave(self_l, self_l->m_34);
            } while (self_l->m_34);
            self_l->m_31 = 0;
        } else {
            self_l->m_34 = leave(self_l, s);
        }
    }
    return result;
}
