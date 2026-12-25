//@flags: fpreg
//! 0x003D6738 sub_main_003D6738
#include "types.h"
#include "HeapNew.h"
#include "main/Unk_sub_main_003D6390_003D6390.h"
#include "Unk_main_vtable_005DF460.h"
#include "Unk_main_003FBA14.h"
extern "C" void sub_main_003EDFEC(Unk_main_vtable_005D47C0 *obj, Unk_3D6390_Ctx_003D6390 *self);
extern "C" Unk_main_vtable_005DF460 *sub_main_003D6738(Unk_3D6390_Ctx_003D6390 *self) {
    Unk_3FBA_Mgr *mgr = self->m_18.m_0;
    Unk_main_vtable_005DF460 *obj = new (sub_main_0012BC9C(mgr)) Unk_main_vtable_005DF460(sub_main_0012BC9C(mgr));
    sub_main_003EDFEC(obj, self);
    return obj;
}
