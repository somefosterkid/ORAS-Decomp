//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_000C2F14.cpp
// file: src/main/unsorted/f_DllField_000C2F14__DllField_0x000C2F14.cpp
// All names are guesses; only the offsets, the values and the calls are the game's.
#include "types.h"
#include "DllField/upstream/f_DllField_000C2F14_classes.h"

//! DllField:0x000C2F14 f_DllField_000C2F14
extern "C" {
void* memset(void*, int, unsigned int);
bool f_DllField_000005B0(void* a0);
bool f_DllField_00000600(void* a0);
bool f_DllField_000007E8();
void* f_DllField_00000878(void* a0, const Unk_Key16_f_DllField_000C2F14* a1);
Unk_Page_f_DllField_000C2F14* f_DllField_00003A98(void* a0, const void* a1);
Unk_Page_f_DllField_000C2F14* f_DllField_00003C78(void* a0, const void* a1);
void* f_DllField_00003D60();
bool f_DllField_00003D68(void* a0);
u32 f_DllField_00005248(void* a0, u32 a1);
bool f_DllField_0006F780(Unk_Wait* a0, void* a1);
u32 f_DllField_00070460(void* a0, u32 a1);
bool f_DllField_00070880(void* a0);
void f_DllField_000708C4(void* a0, void* a1);
s32 f_DllField_000B7D30(Unk_Wait* a0, void* a1);
}
static void* FindPerson(Unk_Wait* wait, void* files) {
    Unk_Key16_f_DllField_000C2F14 key = wait->partner->vf00();
    return f_DllField_00000878(files, &key);
}

static s32 Update(Unk_Wait* wait, void* files) {
    void* person = FindPerson(wait, files);
    if (person == 0 || !f_DllField_000005B0(person)) {
        return -1;
    }
    s32 at = f_DllField_000B7D30(wait, files);
    if (at >= 0) {
        return at;
    }
    return -1;
}

static void Start(Unk_Page_f_DllField_000C2F14* page, void* opener) {
    page->vf08(opener);
}

static void OpenMenu(Unk_WaitPage* me) {
    f_DllField_000708C4(me, &me->page);
    Unk_MenuParam* param = static_cast<Unk_MenuParam*>(me->param);
    memset(param, 0, sizeof(Unk_MenuParam));
    param->unk_4 = me->heap;
    param->unk_8 = me->text;
    param->unk_C = me->kind;
    param->unk_10 = 3;
    param->unk_28 = 0xCE;
    param->unk_0 = me->menu;
    param->unk_2C = 0;
    param->unk_2D = 0;
    Start(me->page = f_DllField_00003C78(me->opener, param), me->opener);
}

extern "C" u32 f_DllField_000C2F14(Unk_WaitPage* me) {
    u32 done = f_DllField_00005248(me->page, 0);
    if (done) {
        if (f_DllField_0006F780(&me->wait, me->files)) {
            return 7;
        }
        s32 at = Update(&me->wait, me->files);
        if (at < 0) {
            OpenMenu(me);
            return 4;
        }
        if (me->wait.partner->vf0C() == at) {
            return 5;
        }
    }
    if (!f_DllField_00070880(me)) {
        Unk_PageParam* param = static_cast<Unk_PageParam*>(me->param);
        memset(param, 0, sizeof(Unk_PageParam));
        param->unk_0 = me->heap;
        param->unk_4 = me->text;
        param->unk_8.Set(me->kind, 0xC5);
        Start(me->page = f_DllField_00003A98(me->opener, param), me->opener);
        return 3;
    }
    if (done && !(f_DllField_000007E8() && !f_DllField_00003D68(f_DllField_00003D60())
        && (!me->locked || f_DllField_00000600(me->owner->unk_24)))) {
        return 7;
    }
    if (f_DllField_00070460(me, 0x15F90) && done) {
        OpenMenu(me);
        return 4;
    }
    return 2;
}

