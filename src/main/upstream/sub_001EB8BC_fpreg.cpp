//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_001EB8BC.cpp
#include "types.h"
#include "main/upstream/sub_001EB8BC.h"
extern "C" {
void sub_001EA688(Unk_main_Work* work, void* param, u32 a2, u32 at);
bool sub_0036D5FC(Unk_Info* info, u32 owner, u32 a2, void* param);
void sub_0033A2A8(u32 kind);
void sub_0011F074(u32, u32, u32);
bool sub_0011C758(Unk_Info*);
u32 sub_004E9EAC(const Unk_Info*);
void sub_0011C448(u32);
bool sub_00117FF0(u8);
void sub_001EBAEC(Unk_main_List* me, u32 at);
}
//! 0x001EB8BC sub_001EB8BC
// how bad a result is: 0 for none, 1 for the kinds sub_00117FF0 lets pass, 2 for the others
static u32 Sort(u8 kind) {
    switch (kind) {
    case 0:
        return 0;
    case 1:
    case 2:
    case 3:
    case 5:
        return 1;
    default:
        return 2;
    }
}

static bool Send(Unk_main_Work* work, u32 owner) { return sub_0036D5FC(work->info, owner, 0xF, work->param); }
static void Start(Unk_main_Work* work, u32 owner, u32 at) {
    sub_001EA688(work, work->param, 1, at);
    if (Send(work, owner)) {
        sub_0033A2A8(2);
    } else {
        sub_0011F074(0, 0, 0);
    }
}
extern "C" bool sub_001EB8BC(Unk_main_List* me) {
    switch (me->state) {
    case 0:
        if (me->at >= 0x20) {
            sub_0014EA9C(0, 0, 0);
            return true;
        }
        Start(me->work, me->owner, me->at);
        me->state++;
        break;
    case 1: {
            Unk_main_Work* work = me->work;
            if (!sub_0011C758(work->info)) {
                break;
            }
            u32 kind = sub_004E9EAC(work->info);
            work->kind = kind;
            sub_0011C448(2);
            if (sub_00117FF0(kind)) {
                work->info->GetResult();
            }
            if (sub_00117FF0(kind)) {
                me->failed = 1;
                me->state = 2;
                return true;
            }
            if (Sort(kind) == 0) {
                if (me->waiting[me->at] != 1) {
                    sub_0014EA9C(0, 0, 0);
                }
                me->waiting[me->at] = 0;
                sub_001EBAEC(me, me->at);
            } else {
                sub_0014EA9C(0, 0, 0);
                me->failed = 1;
                me->state = 2;
                return true;
            }
            for (; me->at < 0x20; me->at++) {
                if (me->At(me->at) == 1) {
                    break;
                }
            }
            if (me->at < 0x20) {
                me->state = 0;
            } else {
                me->state = 2;
            }
            break;
        }
    case 2:
        return true;
    }
    return false;
}
