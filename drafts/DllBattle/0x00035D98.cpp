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

static __forceinline Unk_DllBattle_35D98_StepF4 *CtorF4(void *mem, Unk_main_Heap *heap, void *res, Unk_DllBattle_4DE0C_Ctx *c, Unk_DllBattle_4DE0C_Owner *o) {
    return sub_DllBattle_0005FE28(mem, heap, res, c->m_80, o->m_9c4);
}

extern "C" void sub_DllBattle_00035D98(Unk_DllBattle_35D98 *self) {
    switch (self->m_60->GetDC()) {
    case 0:
        {
            if (self->m_5c) {
                self->m_5c->v1();
                self->m_5c = 0;
            }
            if (self->m_60) {
                self->m_60->v1();
                self->m_60 = 0;
            }
            if (self->m_64) {
                self->m_64->v1();
                self->m_64 = 0;
            }
            if (!self->m_50) {
                Unk_main_Heap *heap = self->m_38->m_1c;
                void *res = self->m_38->m_2c;
                void *mem = _ZnwjP13Unk_main_Heap(sizeof(Unk_DllBattle_4DE0C_Step54), heap);
                self->m_50 = mem ? Ctor54(mem, heap, res, self->m_38, self->m_3c) : 0;
            }
            if (!self->m_54) {
                Unk_main_Heap *heap = self->m_38->m_1c;
                void *res = self->m_38->m_2c;
                void *mem = _ZnwjP13Unk_main_Heap(sizeof(Unk_DllBattle_4DE0C_Step58), heap);
                self->m_54 = mem ? Ctor58(mem, heap, res, self->m_38, self->m_3c) : 0;
            }
            if (!self->m_58) {
                Unk_main_Heap *heap = self->m_38->m_1c;
                void *res = self->m_38->m_2c;
                void *mem = _ZnwjP13Unk_main_Heap(sizeof(Unk_DllBattle_35D98_StepF4), heap);
                self->m_58 = mem ? CtorF4(mem, heap, res, self->m_38, self->m_3c) : 0;
            }
            self->m_50->v4(0);
            self->m_54->v4(0);
            self->m_58->v4(0);
            self->m_48 = 2;
            self->m_4c = self->m_54;
            self->m_74 = 3;
            Unk_DllBattle_4DE0C_Arg arg;
            sub_DllBattle_000612F4(self, &arg);
            self->m_54->v6(&arg);
            break;
        }
    case 1:
        self->m_48 = 5;
        self->m_4c = self->m_60;
        self->m_78 = sub_DllBattle_0005FD7C(self, self->m_78);
        self->m_76 = 4;
        sub_DllBattle_00060BE8(self);
        break;
    case 2:
        self->m_48 = 5;
        self->m_4c = self->m_60;
        self->m_78 = sub_DllBattle_0005F9BC(self, self->m_78);
        self->m_76 = 5;
        sub_DllBattle_00060BE8(self);
        break;
    case 3:
        self->m_48 = 4;
        self->m_75 = 2;
        self->m_4c = self->m_5c;
        sub_DllBattle_0005FCF8(self);
        break;
    case 4:
        {
            self->m_48 = 6;
            self->m_4c = self->m_64;
            self->m_7a = self->m_60->m_dd;
            Unk_DllBattle_4DE0C_Arg arg;
            arg.m_0 = sub_DllBattle_0005F938(reinterpret_cast<Unk_DllBattle_4DE0C *>(self), self->m_78);
            arg.m_4 = self->m_7a;
            self->m_64->v6(&arg);
            break;
        }
    }
}
