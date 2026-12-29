//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_003E0C1C.cpp
#include "main/upstream/sub_003E0C1C.h"
//! 0x003E0C1C sub_003E0C1C
static inline Unk_main_PairSource* Pick2(Unk_main_PairSelf* me, Unk_main_PairRoot* root) {
    Unk_main_PairSource* source = 0;
    if (me->kind == 0) {
        source = root->own;
    } else if (me->kind == 1) {
        source = root->other;
    }
    return source;
}

extern "C" void sub_003E0C1C(Unk_main_PairSelf* me, Unk_main_PairArg* arg) {
    Unk_main_PairSource* source = Pick2(me, arg->root);
    if (source == 0) {
        sub_0011F074(0, 0, 0);
    }
    if (!me->host) {
        me->manager = new (me->heap) t_0043964C(0, source->GetKind());
    } else {
        me->manager = new (me->heap) t_0043964C(1, source->GetKind());
    }
    Unk_main_PairInfo info = source->GetInfo();
    void* session = sub_0016BD98(sub_0014EA9C(arg->net), &info);
    Unk_Id64 ids[3];
    for (u32 i = 0; i < source->GetCount(); i++) {
        ids[i] = source->GetMember(i).id;
    }
    if (source->GetKind() != 0) {
        sub_00438DD4(me->manager, info.first, source->GetSecond());
    }
    void* none = 0;
    if (session != 0) {
        sub_00439554(me->manager, session, ids, source->GetCount(), 0);
    } else {
        sub_00439554(me->manager, none, &info.host, source->GetCount(), 0);
    }
    sub_0041B5B0(sub_0012BA8C(), me->manager);
}
