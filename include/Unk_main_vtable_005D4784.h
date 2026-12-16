// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D4784_H
#define INCLUDE_UNK_MAIN_VTABLE_005D4784_H

#include "types.h"


// module code.bin; vtable of 2 slots
class Unk_main_vtable_005D4784 {
public:
    virtual Unk_main_vtable_005D4784 *vf0();  // slot 0: clear the singleton, answer this
    virtual void vf1();  // slot 1: same, then delete this
    u8 unk_4[0x4];
};

// allocated with size 0x8 at 1 constructor call site(s) (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_main_vtable_005D4784_size_check[(sizeof(Unk_main_vtable_005D4784) == 0x8) ? 1 : -1];  /* object size from the allocation sites */
#endif
#endif
