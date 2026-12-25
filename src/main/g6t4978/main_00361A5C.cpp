//! 0x00361A5C sub_main_00361A5C
#include "types.h"
#include "Vec3.h"
#include "Unk_main_Pair371E20.h"
#include "DllField/Unk_DllField_vtable_00107604.h"
#include "main/Unk_sub_main_003C79F8.h"
#include "main/Unk_main_00361A5C.h"
#include "main/sub_main_003031FE.h"
#include "main/sub_main_00138C14.h"

extern Unk_main_00361A5C_Param data_0057C538[];
extern u32 data_005F40D8;
extern Unk_main_00361A5C_View data_0062FAD0[];

extern "C" void sub_main_00361A5C(Unk_main_00361A5C *self, Unk_DllField_vtable_00107604 *owner, s32 both,
                                  const Unk_main_00361A5C_Param *params, const Unk_main_00361A5C_View *views) {
    const Unk_main_00361A5C_Param *param;
    if (params != 0) {
        param = params;
    } else {
        param = data_0057C538;
    }
    const Unk_main_00361A5C_View *view = views;
    if (view == 0) {
        if (!(data_005F40D8 & 1) && (sub_main_003031FE(&data_005F40D8) != 0)) {
            data_0062FAD0[0].m_eye.Set(0.0f, 0.0f, 1.0f);
            data_0062FAD0[0].m_up.Set(0.0f, 1.0f, 0.0f);
            data_0062FAD0[0].m_target.Set(0.0f, 0.0f, 0.0f);
            data_0062FAD0[1].m_eye.Set(10.0f, 0.0f, 1.0f);
            data_0062FAD0[1].m_up.Set(0.0f, 1.0f, 0.0f);
            data_0062FAD0[1].m_target.Set(10.0f, 0.0f, 0.0f);
            data_0062FAD0[2].m_eye.Set(0.0f, -290.0f, 1.0f);
            data_0062FAD0[2].m_up.Set(0.0f, 1.0f, 0.0f);
            data_0062FAD0[2].m_target.Set(0.0f, -290.0f, 0.0f);
            sub_00126174(&data_005F40D8);
        }
        view = data_0062FAD0;
    }
    Unk_main_Pair371E20 *pair = new (owner->m_4) Unk_main_Pair371E20;
    self->m_14 = pair;
    if (both != 0) {
        sub_main_00138C14(pair, 0, param, view);
        sub_main_00138C14(self->m_14, 1, param, view);
    }
    Unk_main_Pair371E20 *sub = new (owner->m_4) Unk_main_Pair371E20;
    Unk_main_Pair371E20 **slot = &self->m_18;
    *slot = sub;
    sub_main_00138C14(sub, 0, param + 1, view + 2);
    sub_main_00138C14(self->m_18, 1, param + 1, view + 2);
}
