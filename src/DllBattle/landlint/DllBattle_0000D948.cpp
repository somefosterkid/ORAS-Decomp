//! DllBattle:0x0000D948 sub_DllBattle_0000D948
#include "types.h"
#include "DllBattle/BtlClientProc.h"
extern "C" {
int sub_DllBattle_0007C200(Unk_DllBattle_vtable_000E57E0 *);
int sub_DllBattle_00047910(Unk_DllBattle_vtable_000E57E0 *);
void sub_DllBattle_00078F30(Unk_DllBattle_vtable_000E57E0 *, int, int, int);
int sub_DllBattle_00078FBC(Unk_DllBattle_vtable_000E57E0 *, int);
}
static __forceinline void Set(BtlClientProc *s, const BtlClientProcFnSet &t) {
    s->m_1ec.m_fn = t.m_fn[42];
    s->m_1ec.m_seq = 0;
}
extern "C" s32 sub_DllBattle_0000D948(BtlClientProc *self, s32 *seq)
{
    switch (*seq) {
    case 0:
        if (sub_DllBattle_0007C200(self->m_c8)) {
            (*seq)++;
        }
        break;
    case 1:
        if (sub_DllBattle_00047910(self->m_c8)) {
            Set(self, data_DllBattle_000DB258);
            if (self->m_b4 != 0) {
                sub_DllBattle_00078F30(self->m_c8, 1, 1, 1);
                self->m_96 = 0;
            }
            (*seq)++;
        }
        break;
    case 2:
        if (self->m_b4 != 0 && self->m_96 == 0 && sub_DllBattle_00078FBC(self->m_c8, 1)) {
            self->m_96 = 1;
        }
        if ((self->*self->m_1ec.m_fn)(&self->m_1ec.m_seq)) {
            return 1;
        }
        break;
    }
    return 0;
}
