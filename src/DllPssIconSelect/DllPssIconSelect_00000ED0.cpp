//! DllPssIconSelect:0x00000ED0 sub_DllPssIconSelect_00000ED0
#include "types.h"
#include "DllPssIconSelect/Unk_DllPssIconSelectVtable_000044C8.h"
#include "DllPssIconSelect/ScreenCalls.h"

static __forceinline void Set(Unk_DllPssIconSelect_Screen *o, bool v)
{
    if (o->m_78 != v) sub_DllPssIconSelect_000018B8(o, v);
}

extern "C" void sub_DllPssIconSelect_00000ED0(Unk_DllPssIconSelectVtable_000044C8 *self)
{
    Set(self->m_460, true);
}
