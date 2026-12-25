//! DllBattle:0x0004688C sub_DllBattle_0004688C
#include "types.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/StateTrace.h"

extern "C" void sub_DllBattle_0007611C(u8 *dst, u8 v);
extern "C" void sub_DllBattle_00000240(int id, int a, int b, int c);
extern "C" void sub_DllBattle_0005E970(Unk_DllBattle_Sub190 *ui, int n);
extern "C" void sub_DllBattle_0005E9B0(Unk_DllBattle_vtable_000E57E0 *self, int a, int b);
static __forceinline void SetStep(u32 step) {
    if (data_DllBattle_00109364.m_step != step) {
        data_DllBattle_00109364.m_step = step;
    }
}
static __forceinline void PlaySeV(int id, const int &vol, const int &pan) {
    sub_DllBattle_00000240(id, vol, pan, 0);
}
static __forceinline void PlaySe(Unk_DllBattle_vtable_000E57E0 *self, int id) {
    PlaySeV(id, 0, -1);
}

static __forceinline void Q(Unk_DllBattle_vtable_000E57E0 *p, int id, const int &c, const int &b) {
    if (!p->vf56()) sub_DllBattle_00000240(id, 0, b, c);
}
static __forceinline void P(Unk_DllBattle_vtable_000E57E0 *p, int id) { Q(p, id, 0, -1); }
static __forceinline void Call1(u8 * const &a0, const s32 &a1) { sub_DllBattle_0007611C(a0, a1); }
extern "C" void sub_DllBattle_0004688C(Unk_DllBattle_vtable_000E57E0 *self, u32 side, u8 kind) {
  u32 side_l = side;
  u8 kind_l = kind;
    Unk_DllBattle_vtable_000E57E0 *self_c = self;
    SetStep(5244);
    Call1(self_c->field_6CE, 0xff);
    self_c->field_6CC = 0xff;
    self_c->field_6CD = 0xff;
    self_c->m_261 = 0;
    if (self_c->vf31() == side_l) {
        self_c->field_6CC = 0;
        self_c->m_728 = self_c->field_174[0]->vf20();
    } else {
        self_c->field_6CC = 1;
        self_c->m_728 = self_c->field_174[1]->vf20();
    }
    self_c->m_726 = kind_l;
    if (self_c->vf55()) {
        if (self_c->field_6CC == 0) {
            goto side0;
        }
        if (self_c->m_726 == 2) {
            goto side1two;
        }
        sub_DllBattle_0005E9B0(self_c, 1, 3);
        sub_DllBattle_0005E9B0(self_c, 5, 3);
side1done:
        sub_DllBattle_0005E970(self_c->m_190, 1);
        sub_DllBattle_0005E970(self_c->m_190, 3);
        sub_DllBattle_0005E970(self_c->m_190, 5);
        self_c->vf77();
        return;
    }
    P(self_c, 0xD0026);
    self_c->m_6b8 = 0;
    return;
side0:
    if (self_c->m_726 != 2) {
        sub_DllBattle_0005E9B0(self_c, 0, 2);
        sub_DllBattle_0005E9B0(self_c, 4, 2);
side0done:
        sub_DllBattle_0005E970(self_c->m_190, 0);
        sub_DllBattle_0005E970(self_c->m_190, 2);
        sub_DllBattle_0005E970(self_c->m_190, 4);
        self_c->vf77();
        return;
    }
    sub_DllBattle_0005E9B0(self_c, 0, 4);
    sub_DllBattle_0005E9B0(self_c, 2, 4);
    goto side0done;
side1two:
    sub_DllBattle_0005E9B0(self_c, 1, 5);
    sub_DllBattle_0005E9B0(self_c, 3, 5);
    goto side1done;
}
