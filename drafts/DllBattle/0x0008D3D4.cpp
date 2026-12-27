//@flags: fpreg
//! DllBattle:0x0008D3D4 sub_DllBattle_0008D3D4
#include "types.h"
#include "DllBattle/Unk_DllBattle_ArgReader.h"

struct Unk_DllBattle_Stream;

extern "C" void sub_DllBattle_00000578(Unk_DllBattle_Stream *stream, void *values, int count);
extern "C" void sub_DllBattle_00001C68(Unk_DllBattle_Stream *stream, f32 *values, int count);
extern "C" void sub_DllBattle_0005CEF0(void *a, Unk_DllBattle_FxEntity *t, s32 d, s32 e, f32 f0, f32 f1, f32 f2, f32 f3);

extern "C" void sub_DllBattle_0008D3D4(Unk_DllBattle_Stream *arg0, Unk_DllBattle_FxObj *arg1, s32 *arg2)
{
    Unk_DllBattle_FxObj *arg1_s = arg1;
    f32 b;
    s32 idx = arg2[3];
    f32 a;
    s32 d = arg2[2] - arg2[1];
    f32 vx;
    f32 vy;
    s32 sp0;
    sub_DllBattle_00001C68(arg0, &a, 1);
    sub_DllBattle_00001C68(arg0, &b, 1);
    sub_DllBattle_00001C68(arg0, &vx, 1);
    sub_DllBattle_00001C68(arg0, &vy, 1);
    sub_DllBattle_00000578(arg0, &sp0, 1);
    s32 n = arg1_s->m_2d8[idx];
    for (s32 i = 0; i < n; i++) {
        s32 h0 = idx;
        Unk_DllBattle_FxObj * h2 = arg1;
        if (h2->m_2d8[h0] > i) {
            Unk_DllBattle_FxEntity *t = h2->m_300[h0][i];
            Unk_DllBattle_FxEntity * h3 = t;
            if (h3 != 0) {
                const f32 k = 360.0f;
                Unk_DllBattle_FxEntity * arg3_1 = h3;
                f32 arg3_4 = a;
                s32 arg4_3 = sp0;
                sub_DllBattle_0005CEF0(h2->m_194, arg3_1, d, arg4_3, arg3_4, b, vx * k, vy * k);
            }
        }
    }
}
