//! 0x004CE69C sub_main_004CE69C
#include "types.h"
#include "Unk_ResDic004CE69C.h"
extern "C" s32 sub_main_004CE69C(Obj *o, const char *key) {
    if (o->res != 0) {
        Dic d((*o->res)->dict.get());
        s32 i = d.find(key);
        if (i >= 0) return i;
    }
    return -1;
}
