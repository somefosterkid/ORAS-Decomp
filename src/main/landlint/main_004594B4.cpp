//@flags: fpreg
//! 0x004594B4 sub_main_004594B4
#include "types.h"
#include <string.h>
#include "HeapNew.h"
#include "Unk_main_vtable_005E02F8.h"
#include "Unk_main_0039DE78.h"
#include "main/Unk_BoxStorage.h"
#include "proto/sub_main_003B3BFC.h"
#include "proto/sub_main_004D2B98.h"
extern "C" void sub_main_004594B4(Unk_BoxStorage *boxStorage, s32 index, s32 value, s32 index2, s32 value2, u32 count, u32 count2, Unk_main_vtable_005DE8D4 *stream, Unk_main_Heap *heap) {
    void *ptr;
    Unk_main_vtable_005DE8D4_Record *record;
    Unk_main_vtable_005DE8D4_Record *record2;
    Unk_main_vtable_005DE8D4_Record *record3;
    u32 count3;
    u32 count4;
    u32 count5;
    u32 count6;
    ptr = sub_main_0012BB4C(heap, count * count2 * sizeof(Unk_main_vtable_005DE8D4_Record), 0 - heap->vf7());
    record2 = static_cast<Unk_main_vtable_005DE8D4_Record *>(ptr);
    sub_main_003B3BFC(stream);
    count3 = 0;
    while (count2 > count3) {
            count4 = 0;
            while (count4 < count) {
                record = &boxStorage->m_boxes[index][value + (count3 * 6) + count4];
                memcpy(record2, record, sizeof(Unk_main_vtable_005DE8D4_Record));
                sub_main_004D2B98(stream, record);
                count4 += 1;
                record2 += 1;
            }
            count3 += 1;
        }
    record3 = static_cast<Unk_main_vtable_005DE8D4_Record *>(ptr);
    count6 = 0;
    while (count6 < count2) {
            count5 = 0;
            while (count5 < count) {
                stream->Load(record3);
                if (sub_004D3078(stream) == 0) {
                    memcpy(&boxStorage->m_boxes[index2][value2 + (count6 * 6) + count5], record3, sizeof(Unk_main_vtable_005DE8D4_Record));
                }
                count5 += 1;
                record3 += 1;
            }
            count6 += 1;
        }
    sub_main_00139DA4(ptr);
}
