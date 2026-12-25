//! DllPssMainMenu:0x00000984 sub_DllPssMainMenu_00000984
#include "types.h"
#include "DllPssMainMenu/Unk_DllPssMainMenu_vtable_000033D0.h"
#include "DllPssMainMenu/sub_DllPssMainMenu_000001C8.h"
#include "DllPssMainMenu/sub_DllPssMainMenu_000001E8.h"

static __forceinline void Set3(Unk_DllPssMainMenu_vtable_000033D0 *o, u8 v, bool a, bool b) { o->m_20->m_d = v; o->m_25 = a; o->m_26 = b; }
static __forceinline void SetState(Unk_DllPssMainMenu_vtable_000033D0 *o, u8 v) { Set3(o, v, true, false); sub_DllPssMainMenu_000001C8(o->m_4, 0); }
extern "C" void sub_DllPssMainMenu_00000984(Unk_DllPssMainMenu_vtable_000033D0 *arg0) {
    SetState(arg0, 4);
    sub_DllPssMainMenu_000001E8(arg0->m_b4, 9);
}
