//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_000C5664.cpp
#include "types.h"
#include "DllField/upstream/f_DllField_000C5664.h"
extern "C" {
bool f_DllField_000005B0(void* a0);
bool f_DllField_00000600(void* a0);
bool f_DllField_000007E8();
void* f_DllField_00000878(void* a0, const Unk_DllField_Key16_f_DllField_000C5664* a1);
Unk_DllField_Page_f_DllField_000C5664* f_DllField_00003A98(void* a0, const void* a1);
void* f_DllField_00003D60();
bool f_DllField_00003D68(void* a0);
Unk_DllField_Page_f_DllField_000C5664* f_DllField_00003C78(void* a0, Unk_DllField_AskParam_f_DllField_000C5664* a1);
u32 f_DllField_00005248(void* a0, u32 a1);
bool f_DllField_0006F780(Unk_DllField_Wait_f_DllField_000C5664* a0, void* a1);
u32 f_DllField_00070460(void* a0, u32 a1);
bool f_DllField_00070880(void* a0);
void f_DllField_000708C4(void* a0, void* a1);
s32 f_DllField_000B7F68(Unk_DllField_Wait_f_DllField_000C5664* a0, void* a1);
}
//! DllField:0x000C5664 f_DllField_000C5664
static s32 Update(Unk_DllField_Wait_f_DllField_000C5664* wait, void* files) {
    Unk_DllField_Key16_f_DllField_000C5664 key = wait->partner->vf00();
    void* person = f_DllField_00000878(files, &key);
    if (person == 0) {
        return -1;
    }
    if (f_DllField_000005B0(person)) {
        s32 at = f_DllField_000B7F68(wait, files);
        if (at >= 0) {
            return at;
        }
    }
    return -1;
}

static void Start(Unk_DllField_Page_f_DllField_000C5664* page, void* opener) {
    page->vf08(opener);
}
static void Ask(Unk_DllField_WaitPage_f_DllField_000C5664* me) {
    f_DllField_000708C4(me, &me->page);
    Unk_DllField_AskParam_f_DllField_000C5664* param = static_cast<Unk_DllField_AskParam_f_DllField_000C5664*>(me->param);
    memset(param, 0, sizeof(Unk_DllField_AskParam_f_DllField_000C5664));
    param->unk_4 = me->heap;
    param->unk_8 = me->text;
    param->unk_C = me->kind;
    param->unk_10 = 3;
    param->unk_28 = 0xBF;
    param->unk_0 = me->asked;
    param->unk_2C = 0;
    param->unk_2D = 0;
    Start(me->page = f_DllField_00003C78(me->opener, param), me->opener);
}
extern "C" u32 f_DllField_000C5664(Unk_DllField_WaitPage_f_DllField_000C5664* me) {
    u32 done = f_DllField_00005248(me->page, 0);
    if (done && f_DllField_0006F780(&me->wait, me->files)) {
        return 7;
    }
    s32 at = Update(&me->wait, me->files);
    if (done) {
        if (at < 0) {
            Ask(me);
            return 4;
        }
        if (me->wait.partner->vf0C() == at) {
            return 5;
        }
    }
    if (!f_DllField_00070880(me)) {
        Unk_DllField_PageParam_f_DllField_000C5664* param = static_cast<Unk_DllField_PageParam_f_DllField_000C5664*>(me->param);
        param->Clear();
        param->unk_0 = me->heap;
        param->unk_4 = me->text;
        param->unk_8.Set(me->kind, 0xB6);
        Start(me->page = f_DllField_00003A98(me->opener, param), me->opener);
        return 3;
    }
    if (done && !(f_DllField_000007E8() && !f_DllField_00003D68(f_DllField_00003D60())
        && (!me->locked || f_DllField_00000600(me->owner->unk_24)))) {
        return 7;
    }
    if (f_DllField_00070460(me, 0x15F90) && done) {
        Ask(me);
        return 4;
    }
    return 2;
}
