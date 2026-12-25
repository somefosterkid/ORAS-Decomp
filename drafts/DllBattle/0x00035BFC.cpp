//! DllBattle:0x00035BFC sub_DllBattle_00035BFC
#include "types.h"
#include "DllBattle/Unk_DllBattle_35BFC.h"

extern "C" void sub_DllBattle_00060BE8(Unk_DllBattle_35BFC *self);

static __forceinline void Send(Unk_DllBattle_35BFC *self) {
    Unk_DllBattle_4DE0C_Arg arg;
    arg.m_0 = sub_DllBattle_0005F938(reinterpret_cast<Unk_DllBattle_4DE0C *>(self), self->m_78);
    arg.m_4 = self->m_7a;
    self->m_64->v6(&arg);
}

static __forceinline u32 ToResult(s32 kind) {
    if (kind == 0 || kind == 1 || kind == 2 || kind == 3) {
        return kind;
    }
    return 7;
}

static __forceinline void Handle(s8 kind, Unk_DllBattle_35BFC *self)
{
    switch (kind) {
    case 0:
        self->SetStep(5, self->m_60);
        self->m_76 = ToResult(self->m_7a);
        sub_DllBattle_00060BE8(self);
        break;
    case 1:
        self->SetStep(6, self->m_64);
        self->m_7a = 0;
        Send(self);
        break;
    case 2:
        self->SetStep(6, self->m_64);
        self->m_7a = 1;
        Send(self);
        break;
    case 3:
        self->SetStep(6, self->m_64);
        self->m_7a = 2;
        Send(self);
        break;
    case 4:
        self->SetStep(6, self->m_64);
        self->m_7a = 3;
        Send(self);
        break;
    }
}

extern "C" void sub_DllBattle_00035BFC(Unk_DllBattle_35BFC *self)
{
    u32 kind = self->GetKind();
    Handle(kind, self);
}
