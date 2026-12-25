//@flags: fpreg
//! 0x004BE7CC sub_main_004BE7CC
#include "types.h"
#include "Unk_main_vtable_005DC048.h"
#include "Unk_main_vtable_005DC048_104.h"
#include "Unk_main_vtable_005DBEB4.h"
#include "main/sub_main_003244F4.h"
#include "main/sub_main_00327190.h"
#include "main/sub_main_00323E74.h"

static inline u32 *adj(Unk_main_vtable_005DBEB4 *a, u32 *cmd) {
    if (a->m_24 != 0) cmd = sub_main_003244F4(a, cmd);
    return cmd;
}
extern "C" u32 *sub_main_004BE7CC(Unk_main_vtable_005DC048 *self, u32 *cmd, s32 a2, Unk_main_vtable_005DBEB4 *gfx) {
    if (self->m_fa != 0 && self->m_e0 != 0 && self->m_100 != 0) {
        u32 *next = adj(gfx, cmd);
        Unk_main_vtable_005DC048_104 *m = self->m_104;
        Unk_main_vtable_005DC048_104 *mat = m;  // needed for the match
        if (!(mat->m_9 & 1)) {
            Unk_main_vtable_005DBEB4 *a3 = gfx;  // needed for the match
            u8 k = self->m_fe;
            if (k != 0 || (mat->m_8 == 0 && a3 != 0)) sub_main_00327190(self, a3, k);
        }
        return sub_main_00323E74(gfx, next, self, self->m_100, a2);
    }
    return cmd;
}
