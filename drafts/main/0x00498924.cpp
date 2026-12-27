//@flags: fpreg
//! 0x00498924 sub_main_00498924
#include "types.h"
#include "Unk_main_vtable_005E19E4.h"
#include "main/Unk_main_0049A658.h"
extern "C" void sub_main_00128E4C(void *sys, s32 id, void *buffer);
extern s32 data_00581338[];
extern s32 data_00581360[];
static __forceinline void Load(Unk_main_vtable_005E19E4 *self, void *sys, Unk_main_0049A658_Owner *owner, const s32 *table) {
        const s32 &flag = 4;
        for (s32 i = 0; i < 10; i++) {
            self->m_14[i] = sub_main_0012BB4C(owner->m_4, sub_main_0011CA10(sys, table[i]), flag);
            sub_main_00128E4C(sys, table[i], self->m_14[i]);
        }
}
//! 0x00498924 sub_main_00498924
extern "C" void sub_main_00498924(Unk_main_vtable_005E19E4 *self, Unk_main_0049A658_Owner *owner) {
    if (data_0062F818 != 0 && self->m_10 == 0) {
        void *sys = sub_main_0049521C(data_0062F818, (s8)self->m_4);
        Unk_main_vtable_005E19E4* a_20 = self;
        Unk_main_0049A658_Owner* a_17 = owner;
        Load(a_20, sys, a_17, self->m_4 == 0 ? data_00581338 : data_00581360);
        self->m_10 = 1;
    }
}
