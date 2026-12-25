//@flags: fpreg
//! 0x003996FC sub_main_003996FC
#include "types.h"
#include "main/Unk_main_003996FC.h"

static __forceinline f32 ToUnitByte(u32 v) {
    return (f32)(v & 0xFF) * (1.0f / 255.0f);
}

extern "C" void sub_main_003996FC(Unk_main_003996FC *self, s32 matIdx, s32 stage, s32 colorIdx) {
    f32 r_in;
    u32 color = self->m_colorTables68[matIdx][colorIdx];
    u32 color_in = color;
    s32 matIdx_in = matIdx;
    {
        Unk_main_003996FC_Material *mat = &self->m_materials6C[matIdx_in];
        mat->m_colorIndex118[stage] = colorIdx;
        mat->m_color130[stage] = color_in;
    }
    f32 r = ToUnitByte(color_in);
    f32 g = ToUnitByte(color_in >> 8);
    f32 b = ToUnitByte(color_in >> 16);
    r_in = r;
    f32 a = ToUnitByte(color_in >> 24);
    self->vf20(matIdx_in, colorIdx, Unk_main_003996FC_Color(r_in, g, b, a));
}
