//@flags: fpreg
//! 0x003D1CB8 sub_main_003D1CB8
#include "types.h"
#include "version.h"
#include "HeapNew.h"
#include "main/Unk_main_vtable_005DF2AC.h"
extern "C" Unk_main_Heap *sub_main_0012BC9C(void *mgr);
extern "C" void sub_main_00108D40(void *mgr, Unk_main_vtable_005D47C0 *event);
extern "C" void sub_main_003E9328(Unk_main_vtable_005D47C0 *obj, s32 id, s32 arg);
static __forceinline Unk_main_vtable_005DF2AC *Create(void *mgr) { Unk_main_vtable_005DF2AC *obj = new (sub_main_0012BC9C( ( u8 * ) mgr)) Unk_main_vtable_005DF2AC(sub_main_0012BC9C(mgr)); sub_main_00108D40(mgr, obj); return obj; }
extern "C" void sub_main_003D1CB8(void *arg0, s32 arg1) {
    sub_main_003E9328(Create(arg0), GAME_VERSION == VERSION_OMEGA_RUBY ? 0x17D : 0x17C, arg1);
}
