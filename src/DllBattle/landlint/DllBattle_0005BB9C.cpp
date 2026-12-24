//! DllBattle:0x0005BB9C sub_DllBattle_0005BB9C
#include "types.h"
#include "main/UnkSmallHelpers3.h"
#include "glob/Unk_data_DllBattle_00104AC8.h"
extern "C" Unk_Pane *sub_DllBattle_00000540(void *set, u32 idx);
static __forceinline void *GetPaneSet() { return Get_data_DllBattle_00104AC8()->m_c->m_c; }
static __forceinline void SetBit0(void *set, u32 v) {
    if (set) {
        Unk_Pane *pane = sub_DllBattle_00000540(set, 0);
        pane->m_b7 = (pane->m_b7 & 0xfe) | v;
    }
}
extern "C" void sub_DllBattle_0005BB9C(u32 a0) {
    if (data_DllBattle_00104AC8.m_0) {
        SetBit0(GetPaneSet(), 0);
    } else {
        SetBit0(GetPaneSet(), a0);
    }
}
