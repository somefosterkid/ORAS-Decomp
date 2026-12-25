//@flags: fpreg
//! DllPokeList:0x00007A34 sub_DllPokeList_00007A34
#include "types.h"
#include "DllPokeList/Unk_DllPokeList_00007A34.h"
extern "C" void sub_DllPokeList_00000414(void *obj, u32 type);
static __forceinline void SetType(Unk_DllPokeList_00007A34 *const &self, u32 i, u32 type) {
    self->m_1c->Set(i, type);
    if (type != 9) {
        sub_DllPokeList_00000414(self->m_c, type);
    }
}

extern "C" void sub_DllPokeList_00007A34(Unk_DllPokeList_00007A34 *self, u32 index) {
    u8 type = self->m_1c->m_40[index];
    if (type != 9) {
        {
    for (u8 i = 0; i < 3; i++) {
        if (i != index) {
            SetType(self, i, type);
        }
    }
        }
    }
}
