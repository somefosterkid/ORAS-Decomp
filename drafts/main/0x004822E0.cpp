//! 0x004822E0 sub_main_004822E0
#include "types.h"
#include "main/ModelSlots_003639B4.h"
#include "main/Unk_main_SetupOpt_00488578.h"

extern "C" __softfp void sub_main_004822E0(Unk_main_vtable_005E1318 *self, u8 *heap, u32 a, u32 b, f32 scale,
                                           Unk_main_SetupOpt_00488578 *opt)
{
    self->m_178 = heap;
    Unk_Rec8_00396570 rec;
    sub_main_00396570(&rec);
    Unk_main_SetupOpt_00488578 setup;
    if (opt)
        setup = *opt;
    rec.m_4 = setup.m_count8;
    const u32 mode = setup.m_mode4;
    rec.m_0 = mode;
    sub_main_0039A310(self, heap, a, b, scale, &rec);
    sub_main_00480A7C(self, heap, a, &setup);
    if (setup.m_res0 != 0)
        sub_main_003979EC(reinterpret_cast<Unk_E2B1C_Model *>(self), reinterpret_cast<Unk_SBOwner0 *>(heap), setup.m_res0);
}
