//@flags: fpreg
//! main:0x0014A51C sub_main_0014A51C
#include "types.h"
#include "proto/sub_main_0015E464.h"
#include "main/sub_main_0015E4A0.h"
#include "main/Unk_main_struct_0014A51C.h"
static __forceinline void Call1(void * const &a0) { sub_main_0015E464(a0); }
extern "C" int sub_main_0014A51C(Unk_main_struct_0014A51C *object)
{
    u8 *ptr = &object->m_38; // needed for the match: the copy keeps the second use of the address in one register
    Call1(ptr);
    int result = sub_main_0015E4A0(ptr);
    return result - (int)(&object->m_38 - (u8 *)object);
}
