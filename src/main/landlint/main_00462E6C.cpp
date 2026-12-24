//! 0x00462E6C _ZN24Unk_main_vtable_005E0B54C1Ev
#include "types.h"
#include "Unk_main_vtable_005E0B54.h"
#include "main/Unk_main_ArcCheckTypes.h"
#include "proto/sub_main_0015EBE0.h"
extern "C" u8 sub_main_0011C464(u32 a, s32 b);
__forceinline void Unk_main_vtable_005E0B54::ClearBlock(Unk_main_vtable_005E0B54 *p) {
    void *block = p->vf3();
    sub_main_0015EBE0(block, p->vf4());
}
Unk_main_vtable_005E0B54::Unk_main_vtable_005E0B54() {
    ClearBlock(this);
    m_4_0 = 1;
    m_4_4 = sub_main_0011C464(sub_main_00128768(), 0);
    m_4_16 = 0;
    m_4_8 = 0;
    m_4_12 = 0;
    m_4_18 = 0;
    m_4_17 = 1;
}
