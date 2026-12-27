//! 0x004CE728 sub_main_004CE728
#include "types.h"
#include "Unk_ResDic004CE69C.h"
extern "C" s32 sub_main_004CE728(Obj48 *o, const char *key) {
    if (o->res != 0) {
        Dic d((*o->res)->dict.get());
        s32 i = d.find(key);
        if (i >= 0) return i;
    }
    return -1;
}
