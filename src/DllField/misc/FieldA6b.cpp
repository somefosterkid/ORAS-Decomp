#include "DllField/FieldA6b.h"

void* sub_00151D10(void* a, void* b);
void* sub_0010E060(void* a);
int sub_00366D34(void* obj, void* a);
int sub_001256F4();
void f_DllField_00012014(void* p);
int f_DllField_00070880(FieldGuard* self);
int sub_0012FAD8(void* mgr, int id);
void sub_0014D580(void* mgr, int id);

// unmatched (sched: game loads vtable before zeroing arg, pushes r4-r6) f_DllField_000B1B34
void f_DllField_000B1B34(FieldSinkOwner* self)
{
    void* src = sub_00151D10(self->m_src588, 0);
    if (src) {
        FieldSinkTarget* t = self->m_link5CC->m_target24;
        if (t)
            t->Notify(src, 0);
    }
}

//! DllField:0x000C6188 f_DllField_000C6188
void f_DllField_000C6188(FieldTwoOwners* self)
{
    if (self->m_plain) {
        delete self->m_plain;
        self->m_plain = 0;
    }
    if (self->m_vowned) {
        delete self->m_vowned;
        self->m_vowned = 0;
    }
}

//! DllField:0x000C25CC f_DllField_000C25CC
void f_DllField_000C25CC(FieldNotifier* self)
{
    if (self->m_t20)
        self->m_t20->Notify(self->m_what1C);
    if (self->m_tD8)
        self->m_tD8->Notify(self->m_what1C);
}

// unmatched (game reloads m_28 after the call, 64 B) f_DllField_000AC400
bool f_DllField_000AC400(FieldCheck28* self)
{
    if (self->m_obj28 == 0)
        return true;
    return sub_00366D34(self->m_obj28, sub_0010E060(self->m_p10->m_p08->m_p14)) != 0;
}

//! DllField:0x000B8EAC f_DllField_000B8EAC
int f_DllField_000B8EAC(FieldGuard* self)
{
    if (sub_001256F4() && self->m_p20) {
        if (self->m_p38)
            f_DllField_00012014(self->m_p38);
    }
    return f_DllField_00070880(self) == 0 ? 0x46 : 0;
}

//! DllField:0x000CCF5C f_DllField_000CCF5C
u8 f_DllField_000CCF5C(FieldStep70* self)
{
    if (sub_0012FAD8(self->m_mgr70, self->m_state_c4) == 0)
        return 0x33;
    sub_0014D580(self->m_mgr70, self->m_state_c4);
    self->m_state_c4 = 0xD;
    return self->m_cd;
}
// owned plain object

int sub_003560F0(void* p);
int sub_001EEFB4(void* p);
int sub_004C7224(void* a, void* b);
void f_DllField_00086FA0(FieldVec38* out, void* a, FieldSrc7C* b, int c);
void sub_003F26B8(void* q, FieldVec38* v);
void sub_003F3168(void* q);
void f_DllField_000A320C(FieldQueue* q);

//! DllField:0x000A7FB8 f_DllField_000A7FB8
bool f_DllField_000A7FB8(FieldProbe* self)
{
    if (self->m_pF8) {
        if (sub_003560F0(self->m_pF8))
            return false;
    }
    if (self->m_p104) {
        if (!sub_001EEFB4(self->m_p104))
            return false;
    }
    return sub_004C7224(sub_0010E060(self->m_p10->m_p08->m_p14), self->m_4c) != 0;
}

//! DllField:0x000A7740 f_DllField_000A7740
void f_DllField_000A7740(FieldQueue* self, int arg)
{
    FieldVec38 v;
    FieldSrc7C* obj = self->m_p34->m_p10c;
    f_DllField_00086FA0(&v, obj->m_p7c, obj, arg);
    sub_003F26B8(self->m_pC, &v);
    sub_003F3168(self->m_pC);
    f_DllField_000A320C(self);
}

int f_DllField_00070880(FieldMach* self);
void sub_0043EF60(void* p);
void sub_0014EA9C(int a, int b, int c);
int f_DllField_000B4620(FieldPick* self);
int f_DllField_00070880(FieldPick* self);

//! DllField:0x000B38F4 f_DllField_000B38F4
int f_DllField_000B38F4(FieldMach* self)
{
    if (f_DllField_00070880(self))
        return 0;
    FieldMachCfg* cfg = self->m_p28;
    if (cfg->m_kind20 == 4)
        return 0x3E;
    if (cfg->m_kind20 == 3) {
        void* r = sub_00151D10(self->m_p18->m_p38, cfg->m_08);
        if (r)
            sub_0043EF60(r);
        return 0x3F;
    }
    if (cfg->m_kind20 == 1)
        sub_0014EA9C(0, 0, 0);
    return 0;
}

// unmatched (game keeps a mode-dispatch with v in r1; 28 words off) f_DllField_000B4754
int f_DllField_000B4754(FieldPick* self)
{
    int v = 0;
    if (self->m_mode38 == 0) {
        v = f_DllField_000B4620(self);
    } else if (self->m_mode38 == 1) {
        if (f_DllField_00070880(self)) {
            v = 0;
        } else if (self->m_kind48 == 2) {
            v = self->m_flag39 ? 0x1C : 0x1A;
        } else {
            v = self->m_flag39 ? 0x1E : 0x1D;
        }
    }
    return v;
}

int sub_0034CC1C(void* p);
int sub_004C5410(void* p);

//! DllField:0x000AD6B8 f_DllField_000AD6B8
int f_DllField_000AD6B8(FieldPhase* self)
{
    int r = sub_0034CC1C(self->m_obj20);
    if (r == 0 || r == 1)
        return r;
    if (r == 2)
        return 1;
    if (r != 3)
        return 0;
    int s = sub_004C5410(self->m_obj20);
    if (s == 0)
        self->m_sig04->Signal(5);
    else if (s == 1)
        self->m_sig04->Signal(6);
    else if (s == 2)
        self->m_sig04->Signal(7);
    return 1;
}

void sub_00462D5C(FieldWorldSub* w, int a);
void sub_0043F078(void* p, int a, int b);
void sub_0043D8D0(void* p);
void sub_0012CD18(void* p, int a);

//! DllField:0x000B39E0 f_DllField_000B39E0
int f_DllField_000B39E0(FieldGuard* self)
{
    if (!sub_001256F4() && self->m_p20) {
        if (self->m_p38)
            f_DllField_00012014(self->m_p38);
    }
    if (f_DllField_00070880(self))
        return 0;
    if (self->m_state28->m_flag19 == 0)
        return 0x47;
    sub_00462D5C(&(*self->m_link18->m_world1C)->m_sub14F68, 1);
    sub_0043F078(self->m_p24, 1, 4);
    sub_0043D8D0(self->m_p24);
    sub_0012CD18(self->m_p24, 1);
    return 0x46;
}

u32 sub_004C6C98(FieldEntryList* l);
FieldEntry* sub_004C6EF8(FieldEntryList* l, u32 i);
int sub_004C6CCC(FieldEntryList* l, u32 i);
void* sub_004C9138(void* assets, u32 id);
void f_DllField_000735FC(void* a, FieldSlot12* s);
void f_DllField_0007320C(FieldHub* h);

// unmatched (this/i registers r4<->r5 swapped, 6 tries) f_DllField_000AD38C
int f_DllField_000AD38C(FieldHub* self)
{
    for (u32 i = 0; sub_004C6C98(self->m_list28) > i; i++) {
        FieldEntry* e = sub_004C6EF8(self->m_list28, i);
        if (e->m_p18 && !sub_004C6CCC(self->m_list28, i)) {
            FieldSlot12* slot = &self->m_slots33C[i];
            f_DllField_000735FC(sub_004C9138(self->m_p10->m_assets, e->m_04), slot);
        }
    }
    f_DllField_0007320C(self);
    return 0;
}

FieldReqSink* sub_0036A88C(void* p);

// unmatched (zero/const register allocation r0/r2 swapped, 4 tries) f_DllField_000C3CB4
void f_DllField_000C3CB4(FieldReqOwner* self)
{
    FieldReq* r = self->m_req28;
    r->Reset();
    r->m_04 = self->m_2c;
    r->m_08 = self->m_60;
    r->m_0c = self->m_64;
    r->m_10b = 3;
    r->m_28 = 0xAB;
    r->m_00 = self->m_54;
    r->m_2c = 0;
    r->m_2d = 0;
    self->m_sink20 = sub_0036A88C(self->m_p1c);
    self->m_sink20->Submit(self->m_p1c);
}
