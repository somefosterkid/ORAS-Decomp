//@flags: fpreg
//! DllBattle:0x0004DE0C sub_DllBattle_0004DE0C
#include "types.h"
#include "Unk_DllBattle_4DE0C.h"

extern "C" void sub_DllBattle_0004DE0C(Unk_DllBattle_4DE0C *self, const Unk_DllBattle_4DE0C_Param *p) {
    self->m_40 = *p;
    if (self->m_40.m_5) {
        Unk_DllBattle_4DE0C * self_in = self;
        self->m_75 = self->m_40.m_7;
        u8 key = self_in->m_40.m_6;
        self->m_74 = self->Find(0, key);
        self->Check64();
    } else {
        self->Make54();
        self->Make58();
        self->m_54->v4(0);
        self->m_58->v4(0);
        switch (self->m_38->v25()) {
        case 1:
            self->Make68()->v4(0);
            break;
        case 2:
            self->Make6C()->v4(0);
            break;
        }
        return;
    }
    Unk_DllBattle_4DE0C * self_c = self;
    if (!self_c->m_64) {
        self->New64();
    }
    {
        Unk_DllBattle_4DE0C_Arg arg;
        arg.m_0 = sub_DllBattle_0005F938(self, self->m_74);
        arg.m_4 = self->m_75;
        self->m_64->v6(&arg);
    }
    self->m_50 = self->m_64;
    self->m_73 = 5;
    self->m_64->v4(1);
    self->m_64->v2();
}
