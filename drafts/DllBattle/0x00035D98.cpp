//@flags: fpreg
//! DllBattle:0x00035D98 sub_DllBattle_00035D98
#include "types.h"
#include "Unk_DllBattle_4DE0C.h"
#include "DllBattle/Unk_DllBattle_35D98.h"

extern "C" void sub_DllBattle_0005FCF8(Unk_DllBattle_35D98 *self);
extern "C" u8 sub_DllBattle_0005F9BC(Unk_DllBattle_35D98 *self, u8 index);
extern "C" u8 sub_DllBattle_0005FD7C(Unk_DllBattle_35D98 *self, u8 index);
extern "C" Unk_DllBattle_35D98_StepF4 *sub_DllBattle_0005FE28(void *mem, Unk_main_Heap *heap, void *res, void *a, void *b);
extern "C" void sub_DllBattle_00060BE8(Unk_DllBattle_35D98 *self);
extern "C" void sub_DllBattle_000612F4(Unk_DllBattle_35D98 *self, Unk_DllBattle_4DE0C_Arg *out);

static __forceinline Unk_DllBattle_35D98_StepF4 *CtorF4(void *mem, Unk_main_Heap *heap, void *res, Unk_DllBattle_4DE0C_Ctx *c, Unk_DllBattle_4DE0C_Owner *const &o) {
    return sub_DllBattle_0005FE28(mem, heap, res, c->m_80, o->m_9c4);
}

static __forceinline void Call1(Unk_DllBattle_35D98 * const &a0, Unk_DllBattle_4DE0C_Arg * a1) { sub_DllBattle_000612F4(a0, a1); }
extern "C" void sub_DllBattle_00035D98(Unk_DllBattle_35D98 *self) {
    Unk_main_Heap *heap;
    Unk_DllBattle_35D98 * self_l = self;
    switch (self_l->m_60->GetDC()) {
    case 0:
        {
            if (self_l->m_5c) {
                self_l->m_5c->v1();
                self_l->m_5c = 0;
            }
            if (self_l->m_60) {
                self_l->m_60->v1();
                self_l->m_60 = 0;
            }
            if (self_l->m_64) {
                self_l->m_64->v1();
                self_l->m_64 = 0;
            }
            if (!self_l->m_50) {
                Unk_main_Heap *heap = self_l->m_38->m_1c;
                void *res = self_l->m_38->m_2c;
                void *mem = _ZnwjP13Unk_main_Heap(sizeof(Unk_DllBattle_4DE0C_Step54), heap);
                Unk_DllBattle_35D98 * self_in = self_l;
                Unk_DllBattle_35D98 *self_in_in1 = self_in;
                self_in->m_50 = mem ? Ctor54(mem, heap, res, self_in_in1->m_38, self_in_in1->m_3c) : 0;
            }
            if (!self_l->m_54) {
                Unk_main_Heap *heap = self_l->m_38->m_1c;
                void *res = self_l->m_38->m_2c;
                void *mem = _ZnwjP13Unk_main_Heap(sizeof(Unk_DllBattle_4DE0C_Step58), heap);
                self_l->m_54 = mem ? Ctor58(mem, heap, res, self_l->m_38, self_l->m_3c) : 0;
            }
            if (!self_l->m_58) {
                heap = self_l->m_38->m_1c;
                void *res = self_l->m_38->m_2c;
                void *mem = _ZnwjP13Unk_main_Heap(sizeof(Unk_DllBattle_35D98_StepF4), heap);
                self_l->m_58 = mem ? CtorF4(mem, heap, res, self_l->m_38, self_l->m_3c) : 0;
            }
            self_l->m_50->v4(0);
            self_l->m_54->v4(0);
            self_l->m_58->v4(0);
            self_l->m_48 = 2;
            self_l->m_4c = self_l->m_54;
            self_l->m_74 = 3;
            Unk_DllBattle_4DE0C_Arg arg;
            Call1(self_l, &arg);
            self_l->m_54->v6(&arg);
            break;
        }
    case 1:
        self_l->m_48 = 5;
        self_l->m_4c = self_l->m_60;
        self_l->m_78 = sub_DllBattle_0005FD7C(self_l, self_l->m_78);
        self_l->m_76 = 4;
        sub_DllBattle_00060BE8(self_l);
        break;
    case 2:
        self_l->m_48 = 5;
        self_l->m_4c = self_l->m_60;
        self_l->m_78 = sub_DllBattle_0005F9BC(self_l, self_l->m_78);
        self_l->m_76 = 5;
        sub_DllBattle_00060BE8(self_l);
        break;
    case 3:
        self_l->m_48 = 4;
        self_l->m_75 = 2;
        self_l->m_4c = self_l->m_5c;
        sub_DllBattle_0005FCF8(self_l);
        break;
    case 4:
        {
            self_l->m_48 = 6;
            self_l->m_4c = self_l->m_64;
            self_l->m_7a = self_l->m_60->m_dd;
            Unk_DllBattle_4DE0C_Arg arg;
            arg.m_0 = sub_DllBattle_0005F938(reinterpret_cast<Unk_DllBattle_4DE0C *>(self_l), self_l->m_78);
            arg.m_4 = self_l->m_7a;
            self_l->m_64->v6(&arg);
            break;
        }
    }
}
