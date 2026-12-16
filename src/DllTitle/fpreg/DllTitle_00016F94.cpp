//@flags: fpreg
//! DllTitle:0x00016F94 sub_DllTitle_00016F94
#include "types.h"
#include "DllTitle/Unk_sub_DllTitle_00016F94_Arg0.h"

extern "C" u32 sub_DllTitle_00000570(void *obj, s32 idx);
extern "C" s32 sub_DllTitle_00000578(void *obj, u32 v);
extern "C" void sub_DllTitle_00000580(u32 v);
extern "C" void sub_DllTitle_00000588();

extern "C" void sub_DllTitle_00016F94(Unk_sub_DllTitle_00016F94_Arg0 *arg0) {
    u32 v[3];
    v[0] = sub_DllTitle_00000570(arg0->m_30, 0);
    v[1] = sub_DllTitle_00000570(arg0->m_30, 2);
    for (s32 i = 0; i < 2; i++) {
        if (sub_DllTitle_00000578(arg0->m_30, v[i]) != 0) {
            sub_DllTitle_00000580(v[i]);
            Unk_sub_DllTitle_00016F94_Listener *l = arg0->m_44;
            void *h = arg0->m_30;
            if (l != 0) {
                l->vf5(h);
            }
            sub_DllTitle_00000588();
        }
    }
    v[2] = sub_DllTitle_00000570(arg0->m_30, 1);
    if (sub_DllTitle_00000578(arg0->m_30, v[2]) != 0) {
        sub_DllTitle_00000580(v[2]);
        Unk_sub_DllTitle_00016F94_Listener *l = arg0->m_44;
        void *h = arg0->m_30;
        if (l != 0) {
            l->vf6(h);
        }
        sub_DllTitle_00000588();
    }
}
