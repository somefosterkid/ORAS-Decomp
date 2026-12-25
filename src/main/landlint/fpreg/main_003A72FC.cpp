//@flags: fpreg
//! 0x003A72FC _ZN24Unk_main_vtable_005DE3CCC1EPvjhP29Unk_main_vtable_005DE3CC_Polyjh
#include "types.h"
#include "Unk_main_vtable_005DE3CC.h"
#include "Unk_FogCreate_g6t3418.h"

static __forceinline void ClearCursor(Unk_main_vtable_005DE3CC_Cursor &cursor) {
    cursor.m_0 = 0;
    for (s32 i = 0; i < 9; i++) {
        cursor.m_4[i] = 0;
    }
}

Unk_main_vtable_005DE3CC::Unk_main_vtable_005DE3CC(void *a14, u32 count, u8 b23, Unk_main_vtable_005DE3CC_Poly *heap, u32 c, u8 flag2a)
    : m_4(0), m_8(0), m_c(c), m_10(heap), m_14(a14), m_18(0), m_1a(6), m_1c(4), m_1e(static_cast<u8>(count)), m_1f(0), m_20(0), m_21(0), m_22(0), m_23(b23)
{
    u32 count_in_2;
    Unk_main_vtable_005DE3CC_Poly * heap_in_2 = heap;  // needed for the match
    count_in_2 = count;
    u32 count_in_22 = count_in_2;  // needed for the match
    u32 count_in = count_in_22;  // needed for the match
    Unk_main_vtable_005DE3CC_Poly * heap_in = heap_in_2;  // needed for the match
    m_24 = 0;
    m_25 = 0;
    m_26 = 0;
    m_27 = 0;
    m_28 = 0;
    m_29 = 0;
    m_2a = flag2a;
    m_2d = 0;
    m_30 = 0;
    m_34 = 0;
    m_38 = 0;
    m_3c = 0;
    m_3d = 0;
    m_3e = 0;
    m_3f = 0;
    ClearCursor(m_40);
    ClearCursor(m_68);
    m_90 = 0;
    m_91 = 0;
    if (!(m_1e != 0 && m_2a != 0)) {
        return;
    }
    const s32 size = count_in * sizeof(Unk_main_vtable_005DE3CC_Slot);
    const s32 size_in = size;  // needed for the match
    const s32 align = heap_in->vf7();
    m_4 = static_cast<Unk_main_vtable_005DE3CC_Slot *>( sub_main_0012BB30(heap_in, size_in, align, 1));
    if (m_4 == 0) {
        return;
    }
    for (u32 i = 0; i < count_in; i++) {
        m_4[i].m_0 = 0;
    }
    m_2b = m_23;
    m_90 = 1;
    m_2c = m_2a;
}
