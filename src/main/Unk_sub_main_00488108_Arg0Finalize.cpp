//~ 0x00488108 sub_main_00488108
#include "types.h"
#include "main/Unk_sub_main_00488108_Arg0.h"
#include "main/sub_main_00300BDC.h"

extern "C" void sub_main_00391CE8(Unk_main_SceneApply *scene, Unk_main_SceneApplyValue *value);
extern "C" void sub_main_00482E08(void *entry);  // ~Unk_Entry_sub_main_00482D14

extern "C" void sub_main_00488108(Unk_sub_main_00488108_Arg0 *self) {
    if (self->m_0 != 0) {
        self->m_0 = 0;
        for (u32 i = 0; i < self->m_1C; i++) {
            Unk_Entry_sub_main_00482D14 *entry = &self->m_18[i];
            if (entry->m_0 != 0) {
                if (self->m_5C == entry->m_C) {
                    self->m_20 = 0;
                    self->m_24 = 0;
                    self->m_50 = 0.0f;
                    self->m_58 = 0;
                    self->m_5C = 0xFFFF;
                    self->m_60.m_0 = 0;
                    self->m_60.m_4 = 0;
                    self->m_60.m_2F0 = 0;
                    self->m_60.m_2F4 = 0;
                }
                sub_main_00392BA4(self->m_10.m_0, entry->m_18, 0);
                sub_main_00391CE8(self->m_10.m_0, entry->m_10);
                entry->Release();
            }
        }
        sub_main_00300BDC(self->m_18, sub_main_00482E08);
        self->m_18 = 0;
        self->m_1C = 0;
        self->m_10.m_0 = 0;
        self->m_10.m_4 = 0;
        delete self->m_C;
        self->m_C = 0;
        self->m_8 = 0;
        self->m_4 = 0;
    }
}
