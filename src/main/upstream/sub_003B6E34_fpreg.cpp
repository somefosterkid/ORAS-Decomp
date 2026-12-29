//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_003B6E34.cpp
// file: src/main/unsorted/sub_003B6E34__0x003B6E34.cpp
// The same shape as 0x003B69A4 with other constants or offsets; type and field names are guesses.
#include "types.h"
#include "main/upstream/sub_003B6E34_classes.h"

//! 0x003B6E34 sub_003B6E34
extern Unk_Globals data_006124E0;
extern "C" void sub_00160294(u32* lock);
extern "C" void sub_0016035C(u32* lock);
static inline bool HasLock(Unk_Mutex* mutex) {
    return mutex != 0 && data_006124E0.single == 0;
}

static inline void Put(Unk_Node_sub_003B6E34* node) {
    Unk_Pool_sub_003B6E34* pool = node->pool;
    node->next = pool->free;
    pool->free = node;
    pool->taken--;
    pool->left++;
    pool->used--;
}

extern "C" void sub_003B6E34(void* memory) {
    if (memory == 0) {
        return;
    }
    Unk_Context_sub_003B6E34* context;
    Unk_Node_sub_003B6E34* node;
    context = data_006124E0.context;
    node = static_cast<Unk_Node_sub_003B6E34*>(memory);
    if (HasLock(context->mutex)) {
        sub_00160294(&context->mutex->lock);
    }
    Put(node);
    if (HasLock(context->mutex)) {
        sub_0016035C(&context->mutex->lock);
    }
}

