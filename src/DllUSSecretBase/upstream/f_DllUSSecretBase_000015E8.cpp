// from lovinitvernon/oras-decomp (CC0), src/DllUSSecretBase/unsorted/f_DllUSSecretBase_000015E8.cpp
// file: src/main/unsorted/f_DllUSSecretBase_000015E8__DllUSSecretBase_0x000015E8.cpp
#include "types.h"
#include "DllUSSecretBase/upstream/f_DllUSSecretBase_000015E8_classes.h"

//! DllUSSecretBase:0x000015E8 f_DllUSSecretBase_000015E8
extern "C" void f_DllUSSecretBase_000001B0(u32 a, u32 b, u32 c);
extern "C" void f_DllUSSecretBase_00000208(void* mark, void* target);
extern "C" void f_DllUSSecretBase_00000210(void* mark, void* target, u32 a);
static void Start(Unk_MarkOwner* self, void* mark, u32 kind, void* target) {
    Unk_MarkOwner* me = self;  // needed for the match
    u32 a3 = kind;  // needed for the match
    if (target == 0 || me->mark.mark != 0) {
        f_DllUSSecretBase_000001B0(0, 0, 0);
        return;
    }
    me->mark.mark = mark;
    f_DllUSSecretBase_00000208(me->mark.mark, target);
    f_DllUSSecretBase_00000210(me->mark.mark, me->mark.target, a3);
}

extern "C" void f_DllUSSecretBase_000015E8(Unk_MarkOwner* me, void* mark, u32 a2, u32 a3) {
    Start(me, mark, a3, me->mark.target);
}

