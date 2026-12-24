//! DllBattle:0x00080EAC sub_DllBattle_00080EAC
#include "types.h"
#include "DllBattle/Unk_DllBattle_struct_00080EAC_A1.h"
#include "DllBattle/sub_DllBattle_00001C80.h"

#include "DllBattle/EffectCommand.h"

static __forceinline void Notify(Unk_DllBattle_struct_00080EAC_A1 *p) {
    if (p->m_74e != 0) sub_DllBattle_00001C80(p->m_128, p);
}
extern "C" void sub_DllBattle_00080EAC(Unk_DllBattle_Stream * arg0, Unk_DllBattle_struct_00080EAC_A1 *arg1) {
    s32 sp0;
    s32 sp4;
    sub_DllBattle_00000578(arg0, &sp0, 1);
    sub_DllBattle_00000578(arg0, &sp4, 1);
    Notify(arg1);
}
