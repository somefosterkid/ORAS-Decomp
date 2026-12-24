//! 0x0045E528 sub_main_0045E528
#include "types.h"
#include "main/Unk_main_flow_0045E27C_A0.h"

#include "main/Unk_sub_0046BB7C_Arg0.h"

class Unk_PokeParam;
extern "C" {
void sub_004E8C54(Unk_main_flow_0045E27C_A0 *self, Unk_PokeParam **out);
void sub_0046BB7C(Unk_sub_0046BB7C_Arg0 *rec, Unk_PokeParam *src);
void sub_0045E480(Unk_main_flow_0045E27C_A0 *self, s32 index, const Unk_sub_0046BB7C_Arg0 *rec);
s32 sub_0046D94C(const Unk_sub_0046BB7C_Arg0 *a, const Unk_sub_0046BB7C_Arg0 *b);
}

static __forceinline void ClearRecord(Unk_sub_0046BB7C_Arg0 &r) {
    r.m_0 = 0x105;
    r.m_2 = 0;
    r.m_4 = 0;
    r.m_3 = 0;
    r.m_5 = 0;
    r.m_8 = 0x88888888;
}

static __forceinline void SetIfEmpty(Unk_main_flow_0045E27C_A0 *self, s32 index, const Unk_sub_0046BB7C_Arg0 *rec) {
    if (self->m_slots[index].m_id == 0) {
        sub_0045E480(self, index, rec);
    }
}

extern "C" void sub_main_0045E528(Unk_main_flow_0045E27C_A0 *self) {
    Unk_PokeParam *param[2];
    Unk_sub_0046BB7C_Arg0 rec[3];

    sub_004E8C54(self, param);
    if (param[0]) {
        sub_0046BB7C(&rec[0], param[0]);
    } else {
        ClearRecord(rec[0]);
    }
    if (param[1]) {
        sub_0046BB7C(&rec[1], param[1]);
    } else {
        ClearRecord(rec[1]);
    }
    ClearRecord(rec[2]);
    SetIfEmpty(self, 0, &rec[0]);
    SetIfEmpty(self, 1, &rec[0]);
    SetIfEmpty(self, 2, &rec[2]);
    SetIfEmpty(self, 3, &rec[0]);
    SetIfEmpty(self, 5, &rec[0]);
    SetIfEmpty(self, 6, &rec[0]);
    SetIfEmpty(self, 7, &rec[0]);
    SetIfEmpty(self, 8, &rec[0]);
    SetIfEmpty(self, 9, &rec[0]);
    SetIfEmpty(self, 10, &rec[0]);
    SetIfEmpty(self, 12, &rec[0]);
    SetIfEmpty(self, 13, &rec[0]);
    SetIfEmpty(self, 16, &rec[0]);
    SetIfEmpty(self, 17, &rec[0]);
    SetIfEmpty(self, 21, &rec[0]);
    SetIfEmpty(self, 23, &rec[0]);
    SetIfEmpty(self, 24, &rec[0]);
    SetIfEmpty(self, 25, &rec[0]);
    if (self->m_slots[18].m_id == 0) {
        sub_0045E480(self, 18, &rec[0]);
        Unk_main_flow_0045E27C_A0 *flow = self;
        const Unk_sub_0046BB7C_Arg0 *next = &rec[1];
        SetIfEmpty(flow, 19, next);
    } else {
        Unk_sub_0046BB7C_Arg0 cur;
        cur.m_0 = self->m_slots[18].m_id;
        cur.m_2 = self->m_slots[18].m_form;
        cur.m_3 = self->m_slots[18].m_sex;
        cur.m_4 = (self->m_slots[18].m_rare != 0);
        cur.m_5 = 0;
        cur.m_8 = self->m_slots[18].m_value;
        if (sub_0046D94C(&cur, &rec[0])) {
            SetIfEmpty(self, 19, &rec[1]);
        } else {
            SetIfEmpty(self, 19, &rec[0]);
        }
    }
}
