//@flags: fpreg
//! DllBattle:0x000D0B04 sub_DllBattle_000D0B04
#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E625C.h"
#include "DllBattle/Unk_DllBattle_000D0AB4.h"

void *operator new[](size_t size, Unk_main_Heap *heap);
extern "C" void sub_DllBattle_00001F10(Unk_DllBattle_vtable_000E625C *, void *, u32, u32, u32, u32);
extern "C" s32 sub_DllBattle_00000A80(Unk_DllBattle_vtable_000E625C *);
extern "C" s32 sub_DllBattle_00001F18(Unk_DllBattle_vtable_000E625C *, s32, u32);
extern "C" void sub_DllBattle_00001F20(Unk_DllBattle_vtable_000E625C *, s32, s32, Unk_DllBattle_000D0AB4_Entry *);
extern u32 data_DllBattle_00109330[7];

//! DllBattle:0x000D0B04 sub_DllBattle_000D0B04
extern "C" void sub_DllBattle_000D0B04(Unk_DllBattle_vtable_000E625C *self, Unk_DllBattle_000D0B04_Arg *arg, u32 a2, u32 a3, u32 a4, u32 a5) {
    sub_DllBattle_00001F10(self, arg, a2, a3, a4, a5);
    self->m_17c = sub_DllBattle_00000A80(self);
    self->m_180 = new (arg->m_4) Unk_DllBattle_000D0AB4[self->m_17c];
    for (s32 i = 0; i < self->m_17c; i++) {
        for (s32 k = 0; k < 7; k++) {
            s32 r = sub_DllBattle_00001F18(self, i, data_DllBattle_00109330[k]);
            if (r >= 0) {
                self->m_180[i].m_70[k] = r;
                sub_DllBattle_00001F20(self, i, self->m_180[i].m_70[k], &self->m_180[i].m_0[k]);
            }
        }
    }
}
