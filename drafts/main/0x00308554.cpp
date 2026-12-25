//@flags: fpreg
//! 0x00308554 sub_main_00308554
#include "types.h"
#include "Unk_main_ctor_00308554.h"

extern "C" s32 sub_main_00307DE0(Unk_main_ctor_00308554 *, nw::os::IAllocator *, s32 *);

// builds the 0x3c-byte object in memory from the caller's allocator; the second argument is not read
extern "C" Unk_main_ctor_00308554 *sub_main_00308554(s32 *arg0, s32 arg1, nw::os::IAllocator *allocator) {
    s32 *owner;
    if ((arg0 != 0) && (*arg0 & 0x800000)) {
        owner = arg0;
    } else {
        owner = 0;
    }
    nw::os::IAllocator * arg2_1 = allocator;
    void *memory = allocator->Alloc(sizeof(Unk_main_ctor_00308554), 4);
    void * arg3_0 = memory;
    Unk_main_ctor_00308554 *object = new (arg3_0) Unk_main_ctor_00308554(allocator, owner);
    Unk_main_ctor_00308554 * arg2_0 = object;
    sub_main_00307DE0(arg2_0, arg2_1, owner);
    return object;
}
