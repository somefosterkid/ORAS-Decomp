//! 0x00401084 sub_main_00401084
#include "types.h"
#include "main/KgParam.h"
#include "main/sub_main_003AB088.h"
#include "main/sub_main_003FBFE4.h"
#include "main/sub_main_003BD790.h"

static inline void SetVar(KgParam *self, const char *name, s32 value) {
    s32 *p = sub_main_003AB088(self, name);
    if (p != 0) {
        *p = value;
    }
}

extern "C" void sub_main_00401084(KgParam *self) {
    sub_main_003BD790(self);
    SetVar(self, "g_ai_flag", 1);
    SetVar(self, "g_interactive_flag", 0);
    SetVar(self, "g_mode", self->m_9c);
    sub_main_003FBFE4(self, self->m_90->m_34);
}
