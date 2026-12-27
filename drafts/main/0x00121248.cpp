//@flags: O2
//! 0x00121248 sub_main_00121248
#include "types.h"
#include "Unk_Flag31.h"

extern "C" void sub_main_003016E0(void *dst, u32 size);
extern Unk_Entry121248 data_005814C8[];
extern Unk_Entry121248 data_00581810[];

static __forceinline void Step1(int i, const Unk_Entry121248 *e, Unk_Obj121248 *self_in) {
    for (int n = 14; n != 0; n--) {
            self_in->m_14C[i].Set(e[1].m_0);
            self_in->m_14C[i + 1].Set(e[2].m_0);
            e += 2;
            i += 2;
        }
}
static inline void TwinHeld(Unk_Obj121248 * self_l_s, int kHeld)
{
    sub_main_003016E0(self_l_s->m_8, kHeld);
}

extern "C" void sub_main_00121248(Unk_Obj121248 *self) {
    Unk_Obj121248 * self_l = self;
    Unk_Obj121248 *self_l_s = self_l;
    TwinHeld(self_l_s, 448);
    self_l_s->m_64 = 1;
    Unk_Entry121248 *table1 = data_005814C8;
    self_l->m_D4[0].Set(table1[0].m_0);
    Unk_Obj121248 * h0 = self_l;
    {
        int i = 0;
        const Unk_Entry121248 *e = table1;
        Unk_Obj121248 * self_in_2 = self_l;
        for (int n = 14; n != 0; n--) {
            self_in_2->m_D4[i].Set(e[1].m_0);
            self_in_2->m_D4[i + 1].Set(e[2].m_0);
            e += 2;
            i += 2;
        }
    }
    self_l->m_148.Set(table1[29].m_0);
    h0->m_14C[0].Set(data_00581810[0].m_0);
    {
        int i = 0;
        const Unk_Entry121248 *e = data_00581810;
        Unk_Obj121248 * h1 = self_l;
        Step1(i, e, h1);
    }
    self_l->m_1C0.Set(data_00581810[29].m_0);
}
