//! 0x004ED824 sub_main_004ED824
#include "types.h"
#include "BBox3.h"
#include "main/Unk_sub_main_00489524_Obj.h"
#include "main/sub_main_004CD484.h"
#include "main/sub_main_004CD208.h"
#include "main/sub_main_004C99C4.h"

extern "C" void sub_main_004ED824(BBox3 *out, Unk_main_004CD484 *res) {
    s32 idx = sub_main_004CD484(res, "$BBoxMinMax");
    if (idx < 0)
        return;
    Unk_ScopedView_00489524 view;
    sub_main_004CD208(res, idx, &view);
    out->Set(Vec3Init(sub_main_004C99C4(&view, 0), sub_main_004C99C4(&view, 1), sub_main_004C99C4(&view, 2)),
             Vec3Init(sub_main_004C99C4(&view, 3), sub_main_004C99C4(&view, 4), sub_main_004C99C4(&view, 5)));
}
