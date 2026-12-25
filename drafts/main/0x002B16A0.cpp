//! 0x002B16A0 sub_main_002B16A0
// fuzzy twin of DllTitle:0x00016F94 sub_DllTitle_00016F94 (tools/g6/fuzzytwin.py, similarity 0.188)
//@flags: fpreg
#include "types.h"
#include "DllTitle/Unk_sub_DllTitle_00016F94_Arg0.h"

extern "C" u32 sub_main_001788F4(void *obj, s32 idx);
extern "C" s32 sub_main_002AF050(void *obj, u32 v);
extern "C" void sub_main_00178848(u32 v);
extern "C" void sub_main_002B1BE8();

extern "C" void sub_main_002B16A0(Unk_sub_DllTitle_00016F94_Arg0 *arg0) {
    u32 v[3];
    v[0] = sub_main_001788F4(arg0->m_30, 0);
    v[1] = sub_main_001788F4(arg0->m_30, 2);
    for (s32 i = 0; i < 2; i++) {
        if (sub_main_002AF050(arg0->m_30, v[i]) != 0) {
            sub_main_00178848(v[i]);
            Unk_sub_DllTitle_00016F94_Listener *l = arg0->m_44;
            void *h = arg0->m_30;
            if (l != 0) {
                l->vf5(h);
            }
            sub_main_002B1BE8();
        }
    }
    v[2] = sub_main_001788F4(arg0->m_30, 1);
    if (sub_main_002AF050(arg0->m_30, v[2]) != 0) {
        sub_main_00178848(v[2]);
        Unk_sub_DllTitle_00016F94_Listener *l = arg0->m_44;
        void *h = arg0->m_30;
        if (l != 0) {
            l->vf6(h);
        }
        sub_main_002B1BE8();
    }
}