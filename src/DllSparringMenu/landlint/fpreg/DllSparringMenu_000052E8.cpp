//@flags: fpreg
//! DllSparringMenu:0x000052E8 sub_DllSparringMenu_000052E8
#include "types.h"
#include "Vec3.h"
#include "DllSparringMenu/Unk_sub_DllSparringMenu_000052E8_Arg0.h"
extern "C" void sub_DllSparringMenu_00000200(Unk_main_LytHolder *, s32, s32, s32);
extern "C" void sub_DllSparringMenu_00000358(Unk_main_LytHolder *, s32, s32, const Vec3 *);
extern "C" Vec3Ret sub_DllSparringMenu_000004B8(Unk_main_LytHolder *, s32, s32);
extern "C" void sub_DllSparringMenu_000005A0(Unk_main_LytHolder *);
extern "C" void sub_DllSparringMenu_00004FB0(void *);
extern "C" const s32 data_DllSparringMenu_00006014[];

extern "C" void sub_DllSparringMenu_000052E8(Unk_sub_DllSparringMenu_000052E8_Arg0 *arg0) {
    for (s32 i = 0; i < 2; i++) {
        arg0->m_24[i] = arg0->m_1c[i]->vf5();
        s32 show = 0;
        Vec3 pos;
        pos.x = 0.0f;
        pos.y = 0.0f;
        pos.z = 0.0f;
        if (arg0->m_26 != 0) {
            Vec3Ret got = sub_DllSparringMenu_000004B8(arg0->m_4, 4, 0x13E);
            show = 1;
            pos = got;
        } else {
            for (s32 j = 0; j < 2; j++) {
                if (arg0->m_24[j] == 2) {
                    pos = sub_DllSparringMenu_000004B8(arg0->m_4, 4, data_DllSparringMenu_00006014[j]);
                    show = 1;
                    break;
                }
            }
        }
        const Vec3 &p = pos;
        sub_DllSparringMenu_00000200(arg0->m_4, 5, 0x88, show);
        sub_DllSparringMenu_00000358(arg0->m_4, 5, 0x88, &p);
    }
    sub_DllSparringMenu_000005A0(arg0->m_4);
    if (arg0->m_10 != 0) {
        sub_DllSparringMenu_00004FB0(arg0->m_10);
    }
}
