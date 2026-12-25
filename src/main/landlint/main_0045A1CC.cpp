//@flags: fpreg
//! 0x0045A1CC sub_main_0045A1CC
#include "main/Unk_BoxStorage.h"
#include <new>
#include "proto/sub_main_0013FA78.h"
#include "proto/sub_main_004D2B98.h"
#include "proto/sub_main_0012C3D0.h"
#include "main/Unk_main_CueReader.h"
extern "C" void sub_main_0045A1CC(Unk_BoxStorage *self, void *heap) {
    void *mem = sub_main_0013FA78(0x10, heap, 1);
    Unk_main_CueReader *reader = (mem == 0) ? 0 : sub_main_0012C3D0(mem, heap, 0, 0, 0ULL);
    u32 box = 0;
    do {
        u32 slot = 0;
        for (;;) {
            sub_main_004D2B98(reader, &self->m_boxes[box][slot]);
            slot += 1;
            if (slot < 0x1EU) continue;
            box += 1;
            break;
        }
    } while (box < 0x1FU);
    if (reader != 0) {
        reader->Release();
    }
}
