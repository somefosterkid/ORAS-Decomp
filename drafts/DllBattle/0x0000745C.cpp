//@flags: fpreg
//! DllBattle:0x0000745C sub_DllBattle_0000745C
#include "types.h"
#include "DllBattle/Unk_DllBattle_Cmd745C.h"
#include "DllBattle/sub_DllBattle_0007A934.h"

// whether entry i of n exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}

extern "C" void sub_DllBattle_0007C6A0(Unk_DllBattle_Target *p, u32 v);
extern "C" s32 sub_DllBattle_0007C68C(Unk_DllBattle_Target *p);
extern "C" s32 sub_DllBattle_0000A208(Unk_DllBattle_Cmd745C_Work *w);
extern "C" void sub_DllBattle_000447CC(Unk_DllBattle_Target *p, u16 a, u16 b);
extern "C" void sub_DllBattle_00078F30(Unk_DllBattle_Target *p, s32 a, s32 b, s32 c);
extern "C" void sub_DllBattle_00045A04(Unk_DllBattle_Target *p, u16 a);

static __forceinline void Part1(Unk_DllBattle_Cmd745C *obj1, Unk_DllBattle_Cmd745C_Table *obj2) { { u8 * g_90 = & obj1 -> m_90 ; s32 kk = 1 ; Unk_DllBattle_Cmd745C_Party & pt = obj2 -> m_party [ ( ( * g_90 ) & 1 ) ^ kk ] ; if ( IsIndexValid ( 0 , pt . m_num ) ) { void * poke = pt . m_member [ 0 ] ; if ( poke ) { obj1 -> m_7A = sub_DllBattle_0007A934 ( poke , 0xD ) ; } } } }
extern "C" bool sub_DllBattle_0000745C(Unk_DllBattle_Cmd745C *self, int *seq) {
    switch (*seq) {
    case 0:
        sub_DllBattle_0007C6A0(self->m_target, self->m_ctx->m_10->m_0 == 4);
        ++*seq;
        break;
    case 1:
        if (sub_DllBattle_0007C68C(self->m_target)) {
            self->m_work.Init(self->m_ctx, self->m_table, self->m_target, self->m_90, self->m_BC);
            ++*seq;
        }
        break;
    case 2:
        if (sub_DllBattle_0000A208(&self->m_work)) {
            ++*seq;
        }
        break;
    case 3:
        {
            self->m_B4 = self->m_ctx->m_810;
            self->m_B6 = self->m_ctx->m_80E;
            if (self->m_B4 != 0 || self->m_B6 != 0) {
                sub_DllBattle_000447CC(self->m_target, self->m_B6, self->m_B4);
                if (self->m_B6 != 0) {
                    sub_DllBattle_00078F30(self->m_target, 0, 1, 1);
                }
            }
            Unk_DllBattle_Cmd745C_Rule *rule = self->m_ctx->m_10;
            {
                u8 *g_1 = &rule->m_1;
                if ((*g_1) == 0 && rule->m_48 == 0) {
                    Part1(self, self->m_table);
                }
                if (self->m_next == &Unk_DllBattle_Cmd::Step7608) {
                    sub_DllBattle_00045A04(self->m_target, self->m_28);
                }
                return true;
            }
        }
    }
    return false;
}
