//@flags: fpreg
//! 0x004598AC sub_main_004598AC
#include "types.h"
#include "Unk_main_vtable_005E02F8.h"
#include "main/Unk_BoxStorage.h"
#include "main/sub_main_0014EA9C.h"
#include "Unk_main_0039DE78.h"
#include "main/Unk_main_004949C0.h"
extern "C" void sub_main_004598AC(Unk_BoxStorage *self, u32 box1, u32 slot1, u32 box2, u32 slot2, Unk_main_Heap *heap) {
    u32 slot22 = slot2;  // needed for the match
    u8 num = self->m_config->m_442;
    if (!(box1 >= (u32) num)) {
        if (slot1 >= 0x1EU) {
            sub_main_0014EA9C(0, 0, 0);
            return;
        }
    } else {
        sub_main_0014EA9C(0, 0, 0);
        return;
    }
    if (!(box2 >= (u32) num)) {
        if (slot22 >= 0x1EU) {
            sub_main_0014EA9C(0, 0, 0);
            return;
        }
    } else {
        sub_main_0014EA9C(0, 0, 0);
        return;
    }
    Unk_main_vtable_005DE8D4_Record *a = &self->m_boxes[box1][slot1];
    Unk_main_vtable_005DE8D4_Record *b = &self->m_boxes[box2][slot22];
    void *temp = sub_main_0012BB4C(heap, sizeof(Unk_main_vtable_005DE8D4_Record), 0 - heap->vf7());
    sub_main_00300CDC(temp, a, sizeof(Unk_main_vtable_005DE8D4_Record));
    sub_main_00300CDC(a, b, sizeof(Unk_main_vtable_005DE8D4_Record));
    sub_main_00300CDC(b, temp, sizeof(Unk_main_vtable_005DE8D4_Record));
    sub_main_00139DA4(temp);
}
