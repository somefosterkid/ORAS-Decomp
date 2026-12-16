#include "proto/sub_004C9138.h"
#include "Unk_PaneBounds.h"
#include "Unk_DllKawaigari_Slots.h"

//! code.bin:0x004BCD44 sub_004BCD44
void sub_004BCD44(Unk_PaneBounds* out, u32 unused, Unk_KgSlotSet* set, u32 idx)
{
    Unk_PaneSize* pane = (Unk_PaneSize*)sub_004C9138(set, idx);
    if (!pane)
        sub_00126174(0, 0, 0);
    sub_004BCD80(out, pane);
}
