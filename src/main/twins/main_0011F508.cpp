//! 0x0011F508 sub_main_0011F508
// fuzzy twin of 0x0011F1EC sub_main_0011F1EC (tools/g6/fuzzytwin.py, similarity 1.000), typed by g6t714
//@flags: fpreg
#include "types.h"
#include "main/Singleton78Api.h"

extern "C" void sub_main_0011F508(Unk_main_Heap *heap, u32 arg) {
    if (data_0062B398 == 0) {
        Unk_Singleton78* o = static_cast<Unk_Singleton78*>(sub_main_001235A8(sizeof(Unk_Singleton78), heap));
        if (o != 0) {
            o = sub_main_00128E98(o, heap, arg, 1);
        }
        data_0062B398 = o;
        sub_main_00128B7C(o, heap);
    }
}
