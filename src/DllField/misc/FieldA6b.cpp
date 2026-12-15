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
