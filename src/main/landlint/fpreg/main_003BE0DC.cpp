//@flags: fpreg
//! 0x003BE0DC sub_main_003BE0DC
// twin of 0x003BD8B4 sub_main_003BD8B4 (tools/g6/twinxfer.py, distance 0)
#include "types.h"
#include "MathTypes.h"
#include "main/Unk_0008461C_004D0080.h"
#include "main/Unk_0008461C_Src_004D0080.h"
#include "main/Unk_main_Blend_003BD8B4.h"
#include "Unk_ModelNode3AF.h"
extern "C" void sub_main_003A885C(Mtx34 *m, Unk_0008461C_004D0080 *v, s32 flag, f32 t);
extern "C" void sub_main_004CF92C(Vec4 *q, const Mtx34 *m);
extern "C" void sub_main_004D0080(Unk_0008461C_004D0080 *out, const Unk_0008461C_Src_004D0080 *src);
extern "C" void sub_main_0054EB24(Mtx34 *dst, const Mtx34 *src);

extern "C" void sub_main_003BE0DC(Unk_main_Blend_003BD8B4 *self) {
    Unk_0008461C_004D0080 scale;
    Vec4 a;
    Vec4 b;
    {
        Unk_main_BlendNode_003BD8B4 * *g_8 = &self->m_8;
        Mtx34 *m = &(*g_8)->m_30;
        if (self->m_1c != 1.0f) {
            sub_main_0054EB24(m, &self->m_14->m_30);
            sub_main_004D0080(&scale, (const Unk_0008461C_Src_004D0080 *)&self->m_c->m_30);
            sub_main_003A885C(m, &scale, 0, 1.0f);
            if (self->m_1c != 0.0f) {
                sub_main_004CF93C(m, &a);
                sub_main_004CF92C(&b, &self->m_10->m_30);
                sub_main_003A82EC(&a, &a, &b, self->m_1c);
                sub_main_003A8544(m, &a);
            }
            return;
        }
        sub_main_0054EB24(m, &self->m_10->m_30);
    }
}