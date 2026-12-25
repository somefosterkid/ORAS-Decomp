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
extern "C" void sub_main_00121248(Unk_Obj121248 *self) {
    Unk_Obj121248 * self_l = self;
    sub_main_003016E0(self_l->m_8, 0x1c0);
    self_l->m_64 = 1;
    self_l->m_D4[0].Set(data_005814C8[0].m_0);
    {
        int i = 0;
        Unk_Obj121248 * self_in_2 = self_l;
        const Unk_Entry121248 *e = data_005814C8;
        for (int n = 14; n != 0; n--) {
            self_in_2->m_D4[i].Set(e[1].m_0);
            self_in_2->m_D4[i + 1].Set(e[2].m_0);
            e += 2;
            i += 2;
        }
    }
    self_l->m_148.Set(data_005814C8[29].m_0);
    self_l->m_14C[0].Set(data_00581810[0].m_0);
    {
        int i = 0;
        
        const Unk_Entry121248 *e = data_00581810;
        Step1(i, e, self_l);
    }
    self_l->m_1C0.Set(data_00581810[29].m_0);
}
