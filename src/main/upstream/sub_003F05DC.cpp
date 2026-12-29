// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_003F05DC.cpp
#include "main/upstream/sub_003F05DC.h"
#include "main/upstream/sub_003F05DC_classes.h"

//! 0x003F05DC sub_003F05DC
extern "C" {
void* sub_0012BAEC();
void* sub_0036F624(void*, void*, u32);
void sub_00123E88();
void sub_0036F75C(void*, void*, u32);
void sub_0014E3E4(void*);
void sub_003F05DC(Unk_ReadThread* thread) {
    void* loader = sub_0012BAEC();
    for (s32 i = 0; i < thread->unk_50; i++) {
        thread->unk_28[i] = sub_0036F624(loader, thread->unk_54[i], 1);
        sub_00123E88();
    }
    for (s32 i = 0; i < thread->unk_50; i++) {
        sub_0036F75C(loader, thread->unk_28[i], 0);
        sub_00123E88();
    }
    sub_0014E3E4(thread);
}

}
