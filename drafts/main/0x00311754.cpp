//@flags: fpreg
//! 0x00311754 sub_main_00311754
#include "types.h"
#include "main/nw_gfx_ResTables_g6t8199.h"
using namespace nw::gfx;
class Unk_main_vtable_005DD974;
extern "C" s32 sub_main_0030E12C(Unk_main_vtable_005DD974 *, ResTextureHead *, u32);
extern "C" void sub_main_00310FC0(ResTextureOwner *);
extern "C" void sub_main_00310E64(ResTextureOwner *);
extern "C" void sub_main_00310C80(ResTextureOwner *);

extern "C" s32 sub_main_00311754(ResTextureOwner *self, Unk_main_vtable_005DD974 *a1, u32 a2) {
  u32 a2_l = a2;
  Unk_main_vtable_005DD974 * a1_l = a1;
  ResTextureOwner * self_l = self;
    ResRef<ResTextureHead> t = self_l->TextureRef(); s32 result = sub_main_0030E12C(a1_l, t.m_Data, a2_l); if ((s32)((u32)result & 0x80000000) < 0) return result; ResRef<ResTextureHead> u; if (t.m_Data->m_TypeInfo == 0x20000004) u = t.m_Data->TargetRef(); else u = t; switch (u.m_Data->m_TypeInfo) {
    case 0x20000009: sub_main_00310E64(self_l); break;
    case 0x20000011: sub_main_00310C80(self_l); break;
    case 0x20000021: sub_main_00310FC0(self_l); break;
    }
    return result;
}
