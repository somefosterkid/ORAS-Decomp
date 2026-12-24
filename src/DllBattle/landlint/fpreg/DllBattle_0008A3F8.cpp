//@flags: fpreg
//! DllBattle:0x0008A3F8 sub_DllBattle_0008A3F8
#include "types.h"
#include "DllBattle/Unk_DllBattle_ArgReader.h"
#include "DllBattle/Unk_DllBattle_FxParamEntity.h"

extern "C" void data_DllBattle_000D725C(void);
extern "C" void sub_DllBattle_00000568(void *array, void (*ctor)(void), u32 size, u32 count);
#include "DllBattle/EffectCommand.h"


extern "C" void sub_DllBattle_0008A3F8(Unk_DllBattle_ArgReader *r, Unk_DllBattle_FxObj *o, const Unk_DllBattle_ArgCtx *c)
{
    Unk_DllBattle_FxObj *o_c = o;
    u32 idx = c->m_c;
    u32 vals[5];
    Unk_DllBattle_FxParamVec vecs[5];
    sub_DllBattle_00000568(vecs, data_DllBattle_000D725C, sizeof(vecs[0]), 5);
    for (s32 i = 0; i < 5; i++) {
        sub_DllBattle_00000578((Unk_DllBattle_Stream *)(r), &vals[i], 1);
        sub_DllBattle_00001C50((Unk_DllBattle_Stream *)(r), (Vec3 *)(&vecs[i]), 1);
    }
    s32 n = o_c->m_460[idx];
    for (s32 j = 0; j < n; j++) {
        Unk_DllBattle_FxParamEntity *e = static_cast<Unk_DllBattle_FxParamEntity *>(o_c->m_44c[idx][j]);
        if (e) {
            for (s32 k = 0; k < 5; k++) {
                e->m_184[k] = vals[k];
                e->m_198[k] = vecs[k];
            }
        }
    }
}
