//@flags: fpreg
//! DllField:0x00026818 sub_DllField_00026818
#include "types.h"
#include "DllField/sub_DllField_00000C20.h"
#include "DllField/Unk_DllField_struct_00026818_A1.h"
#include "HeapNew.h"
#include "DllField/Unk_DllField_vtable_00107AE0.h"
struct Unk_main_Heap;
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


#include "DllField/Unk_DllField_000C62E0.h"
extern "C" Unk_main_Heap *sub_DllField_00000C18(void* a0);

extern "C" s32 sub_DllField_00000C28(void* a0, void* a1);
extern "C" void sub_DllField_00089B7C(Unk_DllField_vtable_00107AE0 *, u8 *);





extern s32 data_DllField_00107AE0;

extern "C" void sub_DllField_00026818(u8 *arg0, Unk_DllField_struct_00026818_A1 *arg1) {
    void *ctx = arg1->m_18;
    Unk_DllField_vtable_00107AE0 *ev = new ((Unk_main_Heap*)sub_DllField_00000C18(ctx)) Unk_DllField_vtable_00107AE0(sub_DllField_00000C18(ctx));
    sub_DllField_00000C28(ctx, ev);
    Unk_DllField_vtable_00107AE0 *a = ev;
    sub_DllField_00089B7C(a, arg0 + 0x1C);
}
