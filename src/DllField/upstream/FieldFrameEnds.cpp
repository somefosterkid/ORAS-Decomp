// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldFrameEnds.cpp
#include "types.h"
#include "DllField/upstream/FieldFrameEnds.h"
//! DllField:0x000608A4 f_DllField_000608A4
extern "C" u32 f_DllField_000608A4(void* a0) {
    Unk_DllField_VSceneC* scene = f_DllField_00001048()->unk_C;
    Unk_SaveBlock** game = scene->unk_1C;
    void* bag = (*game)->m_20400;
    u32 step[2];
    f_DllField_000033F8(step, bag, f_DllField_00001208(bag));
    if (f_DllField_00003400(step)) {
        f_DllField_00000330(0, 0, 0);
        f_DllField_00003408(step);
        return 0;
    }
    u32 part[2];
    f_DllField_00002CA8(part, bag);
    if (!f_DllField_00003410(bag)) {
        f_DllField_00002D10(part);
        f_DllField_00003408(step);
        return 0;
    }
    f_DllField_00003420(f_DllField_00003418(step));
    f_DllField_00000D40((*game)->m_1C8D4, 0x50);
    f_DllField_00003428(bag, 0);
    f_DllField_00003430(step, 3, 1);
    f_DllField_00003438(part, 1, !f_DllField_000023A0((*game)->m_EB0));
    void* page = scene->unk_48->unk_1A0;
    if (page == 0) {
        f_DllField_00000420(0, 0, 0);
    }
    f_DllField_00003440(page);
    f_DllField_00002D10(part);
    f_DllField_00003408(step);
    return 1;
}

//! DllField:0x000D0AD4 f_DllField_000D0AD4
extern "C" void f_DllField_000D0AD4(Unk_AtD0AD4* a0, u32 a1) {
    u32 old = a0->unk_81;
    a0->unk_81 = old | a1;
    if (a0->unk_81 == old) {
        return;
    }
    void* game = (*a0->unk_1C->unk_60->unk_1C)->m_16AB8;
    if (a1 & 2) {
        f_DllField_00002C18(game, 2);
    }
    if (a1 & 4) {
        f_DllField_00002C18(game, 3);
    }
    if (a1 & 1) {
        f_DllField_00002C18(game, 1);
    }
    if (f_DllField_0006B670(a0, 1) != a0->unk_80) {
        u32 one = 1;
        f_DllField_0006D1EC(a0, a0->unk_70, 0x4C, one);
        f_DllField_0006D1EC(a0, a0->unk_70, 0x49, one);
        if (!(old & 4) && (a1 & 4)) {
            f_DllField_00069F54(a0);
        }
        f_DllField_0006D5C0(a0, a0->unk_80);
        StopV0(a0, 0xA);
        StopV0(a0, 0xB);
        f_DllField_0006D594(a0, 2, 0x84, 0);
        f_DllField_0006D594(a0, 2, 0x88, 0);
    }
}
