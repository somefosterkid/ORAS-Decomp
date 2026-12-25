//! 0x004002A4 sub_main_004002A4
#include "types.h"
#include "main/sub_main_003AB088.h"
#include "main/Unk_main_Obj_004002A4.h"
static __forceinline void Set(KgParam *prog, const char *name, s32 v) {
    s32 *p = sub_main_003AB088(prog, name);
    if (p) *p = v;
}
extern "C" void sub_main_004002A4(Unk_main_Obj_004002A4 *self) {
    self->m_31 = 1;
    Set(self->m_28->m_0, "g_mode", -1);
}
