//@flags: fpreg
//! 0x00357BA4 sub_main_00357BA4
#include "types.h"
#include "Vec3.h"
#include "main/Unk_main_00357BA4.h"

extern "C" u8 *sub_main_004C9138(void *a0, s32 a1);
extern "C" void _ZN2nw3lyt4Pane12SetTranslateEPK4Vec3(void *pane, const Vec3 *v);
extern "C" s32 data_0057BE78[];

static __forceinline Unk_main_00357BA4_Pane *GetPane(Unk_main_00357BA4 *self, const u32 &i) {
    void * arg2_0 = self->m_74;
    s32 idx = data_0057BE78[i];
    return reinterpret_cast<Unk_main_00357BA4_Pane *>(sub_main_004C9138(arg2_0, data_0057BE78[i]));
}

extern "C" u32 sub_main_00357BA4(Unk_main_00357BA4 *self, s32 dir) {
    Vec3 pos;
    u32 i;
    if (dir < 0) {
        pos = GetPane(self, self->m_8C)->m_translate;
        i = self->m_8C;
        for (u32 n = 0; n < 3; n++) {
            Unk_main_00357BA4 * arg1_0 = self;
            Unk_main_00357BA4_Pane *pane = GetPane(arg1_0, i);
            Vec3 v;
            v.x = pane->m_translate.x;
            v.y -= 20.0f;
            pane->SetTranslateInline(v);
            i++;
            if (i >= 4) {
                i = 0;
            }
        }
    } else {
        u32 last = self->m_8C + 3;
        if (last >= 4) {
            last -= 4;
        }
        pos = GetPane(self, last)->m_translate;
        i = self->m_8C + 1;
        if (i >= 4) {
            i = 0;
        }
        for (u32 n = 0; n < 3; n++) {
            Unk_main_00357BA4_Pane *pane = GetPane(self, i);
            Vec3 v;
            v.x = pane->m_translate.x;
            v.y += 20.0f;
            pane->SetTranslateInline(v);
            i++;
            if (i >= 4) {
                i = 0;
            }
        }
    }
    _ZN2nw3lyt4Pane12SetTranslateEPK4Vec3(GetPane(self, i), &pos);
    return i;
}
