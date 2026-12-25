//! 0x00330A1C sub_main_00330A1C
#include "types.h"
#include "main/sub_main_00330A1C.h"
#include "Unk_main_vtable_005DC884.h"

extern "C" void sub_main_00330A1C(s32 result, Unk_main_vtable_005DC58C *archive) {
    if (archive == 0) {
        return;
    }
    nn::os::CriticalSection *lock = &archive->m_184;
    sub_00160294(lock);
    archive->m_180 = result;
    sub_0016035C(lock);
}
