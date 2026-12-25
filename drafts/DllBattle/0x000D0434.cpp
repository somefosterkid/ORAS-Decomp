//@flags: fpreg
//! DllBattle:0x000D0434 sub_DllBattle_000D0434
#include "types.h"
#include "DllBattle/Unk_DllBattle_Obj0D0434.h"

extern "C" s32 sub_DllBattle_000A0AF8(Unk_sub_DllBattle_000A0AF8_Arg0 *arg0);
extern "C" void sub_DllBattle_0004E680(Unk_DllBattle_Obj0D0434 *self,s32,  s32 a, s32 b);

static __forceinline s32 SetState(Unk_DllBattle_Obj0D0434 *const &self, u8 state) {
    self->m_15 = self->m_14;
    self->m_14 = state;
}

extern "C" void sub_DllBattle_000D0434(Unk_DllBattle_Obj0D0434 *self) {
    switch (self->m_1c->GetD6()) {
    case 0:
        SetState(self, 0);
        self->m_18 = 0;
        self->m_52 = 0;
        break;
    case 1: {
        SetState(self, 2);
        self->m_18 = self->m_20;
        self->m_31 = 0;
        data_DllBattle_00109364.m_4 = 0;
        Unk_DllBattle_Msg0D0434 msg;
        msg.m_0 = 0;
        msg.m_4 = self->m_34;
        msg.m_8 = self->m_4->v91();
        self->m_20->v06(&msg);
        break;
    }
    case 2: {
        SetState(self, 2);
        self->m_18 = self->m_20;
        self->m_31 = 2;
        data_DllBattle_00109364.m_4 = 1;
        Unk_DllBattle_Msg0D0434 msg;
        msg.m_0 = 2;
        msg.m_4 = self->m_3c;
        msg.m_8 = self->m_4->v91();
        self->m_20->v06(&msg);
        break;
    }
    case 3: {
        SetState(self, 2);
        self->m_18 = self->m_20;
        self->m_31 = 1;
        data_DllBattle_00109364.m_4 = 2;
        Unk_DllBattle_Msg0D0434 msg;
        msg.m_0 = 1;
        msg.m_4 = self->m_38;
        msg.m_8 = self->m_4->v91();
        self->m_20->v06(&msg);
        break;
    }
    case 4: {
        SetState(self, 2);
        self->m_18 = self->m_20;
        self->m_31 = 3;
        data_DllBattle_00109364.m_4 = 3;
        Unk_DllBattle_Msg0D0434 msg;
        msg.m_0 = 3;
        msg.m_4 = self->m_40;
        msg.m_8 = self->m_4->v91();
        self->m_20->v06(&msg);
        break;
    }
    case 5:
        s32 r_ = SetState(self, 3);
        self->m_18 = self->m_24;
        data_DllBattle_00109364.m_4 = 4;
        sub_DllBattle_0004E680(self, r_, sub_DllBattle_000A0AF8(self->m_24), 1);
        break;
    }
}
