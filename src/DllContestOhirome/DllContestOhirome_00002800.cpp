//@flags: fpreg
//! DllContestOhirome:0x00002800 sub_DllContestOhirome_00002800
#include "types.h"
#include <new>
#include "DllContestOhirome/Unk_DllContestOhirome_vtable_00003530.h"
#include "DllContestOhirome/Unk_DllContestOhirome_vtable_00003530_C.h"
#include "DllBattle/Sheet0034CE9C.h"
#include "DllContestOhirome/sub_DllContestOhirome_00000400.h"
#include "DllContestOhirome/sub_DllContestOhirome_00000408.h"

extern "C" void sub_DllContestOhirome_00002800(Unk_DllContestOhirome_vtable_00003530 *self)
{
    u32 i;

    if (self->m_24 != 0) {
        sub_DllContestOhirome_00000400(self->m_c->m_1c->m_80, self->m_30);
        i = 0;
        do {
            sub_DllContestOhirome_00000408(self->m_fx[i], self->m_4);
            if (self->m_fx[i] != 0) {
                operator delete(self->m_fx[i]);
                self->m_fx[i] = 0;
            }
            i += 1;
        } while (i < 2U);
    }
    if (self->m_20 != 0) {
        delete self->m_20;
        self->m_20 = 0;
    }
}
