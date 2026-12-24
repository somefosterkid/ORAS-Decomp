//@flags: fpreg
//! DllField:0x000266B0 sub_DllField_000266B0
#include "types.h"
#include "DllField/sub_DllField_00000C20.h"
#include "DllField/Unk_DllField_struct_00026548_A1.h"
#include "HeapNew.h"
#include "DllField/Unk_DllField_vtable_001079C4.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


#include "DllField/Unk_DllField_000C62E0.h"
extern "C" void *sub_DllField_00000C18(void*);

extern "C" s32 sub_DllField_00000C28(void*, void*);
extern "C" s32 sub_DllField_00089B7C(u8 *, s32);





extern s32 data_DllField_00107AB4;

extern "C" void sub_DllField_000266B0(s32 arg0, Unk_DllField_struct_00026548_A1 *arg1) {
    void* ctx = arg1->m_18;
    Unk_DllField_vtable_001079C4* ev = new ((Unk_main_Heap*)sub_DllField_00000C18(ctx)) Unk_DllField_vtable_001079C4(sub_DllField_00000C18(ctx));
    sub_DllField_00000C28(ctx, ev);
    Unk_DllField_vtable_001079C4* a_94 = ev;
    sub_DllField_00089B7C((u8*)a_94, arg0 + 0x1C);
}
