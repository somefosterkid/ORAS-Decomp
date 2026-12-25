//! 0x004011B0 sub_main_004011B0
#include "types.h"
#include "main/KgParam.h"
#include "main/sub_main_003AB088.h"
#include "main/sub_main_003FBFE4.h"
#include "main/sub_main_003AB318.h"

static inline void SetVar(KgParam *self, const char *name, s32 value) {
    s32 *p = sub_main_003AB088(self, name);
    if (p != 0) {
        *p = value;
    }
}

extern "C" void sub_main_004011B0(KgParam *self, Unk_main_KgInit *init) {
    sub_main_003AB318(self, init);
    self->m_48 = self;
    SetVar(self, "g_ai_flag", 1);
    SetVar(self, "g_interactive_flag", 0);
    SetVar(self, "g_mode", self->m_9c);
    sub_main_003FBFE4(self, self->m_90->m_34);
}
