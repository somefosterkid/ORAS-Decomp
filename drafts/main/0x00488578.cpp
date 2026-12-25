//@flags: fpreg
//! 0x00488578 sub_main_00488578
#include "types.h"
#include "main/ModelSlots_003639B4.h"
#include "main/Unk_main_SetupOpt_00488578.h"

//softfp-evidence: 0x00488374 (rev2) reads its float argument from the caller stack (vldr s16, [sp, #0x40])
extern "C" __softfp void sub_main_00488578(Unk_main_vtable_005E1318 *self, u8 *heap, u32 a, u32 b, f32 scale,
                                           const Unk_main_SetupOpt_00488578 *src)
{
  Unk_main_vtable_005E1318 * self_l = self;
  u8 * heap_l = heap;
  u32 a_l = a;
  u32 b_l = b;
  f32 scale_l = scale;
    self_l->m_178 = heap_l;
    {
    Unk_Rec8_00396570 rec;
    sub_main_00396570(&rec);
    Unk_main_SetupOpt_00488578 opt;
    if (src != 0) {
        opt = *src;
    }
    rec.m_4 = opt.m_count8;
    const u32 mode = opt.m_mode4;
    Unk_Rec8_00396570 *p = &rec;
    p->m_0 = mode;
    sub_main_0039A310(self_l, heap_l, a_l, b_l, scale_l, p);
    sub_main_00480A7C(self_l, heap_l, a_l, &opt);
    if (opt.m_res0 != 0) {
        sub_main_003979EC(reinterpret_cast<Unk_E2B1C_Model *>(self_l), reinterpret_cast<Unk_SBOwner0 *>(heap_l), opt.m_res0);
    }
    }
    sub_main_00488648(self_l, heap_l);
}
