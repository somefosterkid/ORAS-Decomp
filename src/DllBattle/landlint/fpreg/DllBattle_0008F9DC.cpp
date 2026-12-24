//@flags: fpreg
//! DllBattle:0x0008F9DC sub_DllBattle_0008F9DC
#include "types.h"
#include "Vec3.h"
#include "DllBattle/Unk_DllBattle_ArgReader.h"

#include "DllBattle/EffectCommand.h"

extern "C" u32 sub_DllBattle_0007466C(Unk_DllBattle_FxObj *, u32, u32, u32);
extern "C" void sub_DllBattle_000587A4(Unk_DllBattle_FxObj *, Unk_DllBattle_FxSlot *, s32, u32, u32, Vec3 *, u32);

extern "C" void sub_DllBattle_0008F9DC(Unk_DllBattle_ArgReader *rd, Unk_DllBattle_FxObj *obj, Unk_DllBattle_ArgCtx *ctx)
{
  Unk_DllBattle_FxObj * obj_l = obj;
    s32 n = ctx->m_4.m_end - ctx->m_4.m_begin;
    u32 idx = ctx->m_c;
    u32 a;
    u32 b;
    u32 c;
    Vec3 v;
    sub_DllBattle_00000578((Unk_DllBattle_Stream *)(rd), &a, 1);
    sub_DllBattle_00000578((Unk_DllBattle_Stream *)(rd), &b, 1);
    sub_DllBattle_00001C50((Unk_DllBattle_Stream *)(rd), &v, 1);
    sub_DllBattle_00000578((Unk_DllBattle_Stream *)(rd), &c, 1);
    Unk_DllBattle_FxSlot *slot = obj_l->m_474[idx];
    u32 r = sub_DllBattle_0007466C(obj_l, a, 0, 0);
    sub_DllBattle_000587A4(obj_l, slot, n, r, b, &v, c);
}
