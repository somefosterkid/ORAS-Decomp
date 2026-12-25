//@flags: fpreg
//! 0x003BCF58 sub_main_003BCF58
#include "types.h"
#include "main/Unk_main_StaticInit_004FBE64.h"
#include "main/Unk_ExpHeap003BCA00.h"
#include "main/Unk_sub_003BB1F4_Arg0.h"

#include "main/Unk_main_0062B51C.h"

extern Unk_main_struct_0062B51C data_0062B51C;
extern "C" void sub_main_003BCF58(void) {
    Unk_ScopedLock003BCA00 lock(reinterpret_cast<Unk_CritSec003BCA00 *>(&data_00695854));
    data_0062B524.m_4 = 0;
    while (data_00695870.Size() != 0) {
        data_00695870.Back()->Release();
        data_00695870.PopBack();
    }
    while (data_00695838.Size() != 0) {
        data_00695838.Back()->Release();
        data_00695838.PopBack();
    }
    data_0062B51C.m_0 = 0;
    sub_main_003BB1F4(data_0062B51C.m_4);
    data_0062B51C.m_4 = 0;
}
