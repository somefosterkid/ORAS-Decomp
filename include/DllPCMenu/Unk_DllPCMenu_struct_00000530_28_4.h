// shared layout: what a member of Unk_DllPCMenu_struct_00000530_28 points to / holds, fields at the offsets the code touches (g6t1154 landlint)
#ifndef INCLUDE_UNK_DLLPCMENU_STRUCT_00000530_28_4_H
#define INCLUDE_UNK_DLLPCMENU_STRUCT_00000530_28_4_H

#include "types.h"

struct Unk_main_Heap;
extern "C" void *sub_DllPCMenu_000002F8(u32 size, Unk_main_Heap *heap);
extern "C" s32 sub_DllPCMenu_00000300(u32 id);
extern "C" u32 sub_DllPCMenu_00000308(s32 heap, u32 file, u32 size, s32 a3, s32 a4);
extern "C" void *sub_DllPCMenu_00000310(void *owner, s32 index);
extern "C" s32 sub_DllPCMenu_00000318(void *owner, s32 index);
extern "C" s32 sub_DllPCMenu_00000320(void *owner, s32 index);
extern "C" void *sub_DllPCMenu_00000328(void *owner, s32 index);
struct Unk_DllPCMenu_struct_00000530_28_4 {
    static void *operator new(__typeof__(sizeof(0)) size, Unk_main_Heap *heap) throw() { return sub_DllPCMenu_000002F8(size, heap); }
    // inlined into DllPCMenu:0x0000165C
    Unk_DllPCMenu_struct_00000530_28_4(void *owner) : m_18(0), m_1c(0) {
        m_0 = sub_DllPCMenu_00000308(sub_DllPCMenu_00000300(0x115), 0x117, 0x1000, 0, 0);
        m_4 = owner;
        m_10 = sub_DllPCMenu_00000310(owner, 0);
        m_8 = sub_DllPCMenu_00000318(m_4, 1);
        m_c = sub_DllPCMenu_00000320(m_4, 0);
        m_14 = sub_DllPCMenu_00000328(m_4, 0);
    }
    u32 m_0;
    void *m_4;    // +0x4: the owner the getters are asked
    s32 m_8;
    s32 m_c;
    void *m_10;
    void *m_14;
    s32 m_18;
    s32 m_1c;
    u8 unk_20[0x54];   // allocated with 0x74 bytes (0x0000165C)
};

#endif
