//! 0x003FCE28 sub_main_003FCE28
#include "types.h"
#include "main/KgParam.h"
#include "main/sub_main_003AB088.h"
#include "main/sub_main_003FBFE4.h"
#include "main/sub_main_003AB318.h"
#include "Unk_GroupLists_004416FC.h"

static inline void SetVar(KgParam *self, const char *name, s32 value) {
    s32 *p = sub_main_003AB088(self, name);
    if (p != 0) {
        *p = value;
    }
}

extern "C" void sub_main_003FCE28(KgParam *self, Unk_main_KgInit *init) {
    sub_main_003AB318(self, init);
    self->m_48 = self;
    if (init->m_84->vf6() == 0) {
        sub_00126174(0, 0, 0);
    }
    if (self->m_84->vf6() == 0) {
        sub_00126174(0, 0, 0);
    }
    SetVar(self, "g_mode", self->m_98);
    SetVar(self, "g_interactive_flag", 1);
    SetVar(self, "g_ai_flag", 0);
    sub_main_003FBFE4(self, self->m_90->m_34);
}
