//@flags: fpreg
//! 0x003A59E4 sub_main_003A59E4
#include "types.h"
#include "HeapNew.h"
#include "Unk_main_0039DE78.h"
#include "Unk_main_3A5A90.h"
#include "Unk_main_small_00353EDC.h"
#include "proto/sub_main_00123624.h"
#include "main/sub_main_00142C10.h"
#include "main/sub_main_002E248C.h"
#include "main/sub_main_00110094.h"
#include "main/sub_main_0010FF08.h"
#include "main/sub_main_0011EC74.h"

static inline void *alloc_(Unk_main_Heap *heap, u32 size, const int &align) { return sub_0012BB30(heap, size, align, 1); }

extern "C" void sub_main_003A59E4(Unk_main_Obj_002E248C *obj, Unk_main_Heap *heap) {
    void *work = alloc_(heap, Unk_main_3A5A90::GetConstE8000(), 4);
    Unk_main_Obj_00142C10Source *source = data_006173F0.m_18;
    sub_main_00142C10(source != 0 ? source->vf0() : 0);
    sub_main_00123624(0x402);
    sub_main_002E248C(obj, work);
    sub_main_00139DA4(work);
    if (sub_main_00110094() == 0) {
        s32 state = sub_main_0010FF08();
        if (state == 0) {
            sub_main_0011EC74(state);
        }
    }
}
