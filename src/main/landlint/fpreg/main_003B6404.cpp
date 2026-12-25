//@flags: fpreg
//! 0x003B6404 sub_main_003B6404
#include "types.h"
#include "Unk_main_vtable_005DE8D4.h"
#include "Unk_ActorState.h"
#include "main/Unk_003B62C8.h"
#include "proto/_Z12sub_00168750j.h"
#include "main/sub_main_003B2B0C.h"
#include "main/Unk_main_ReaderList_003B6404.h"

extern "C" s32 sub_main_003B6404(Unk_main_ReaderList_003B6404 *list) {
    s32 ret = 0;
    u32 key = _Z12sub_00168750j(0x10000);
    if (key == 0x4000 || key == 0x8000 || key == 0xC000) {
        u8 count = list->m_18;
        Unk_main_vtable_005DE8D4 **readers = list->m_0;
        u8 i;
        u32 bits;
        do {
            i = _Z12sub_00168750j(count);
            bits = sub_00153310(readers[i]);
        } while (!((sub_004D3024(readers[i], 0) - 1) & bits));
        if (!sub_004D2E1C(readers[i])) {
            sub_main_003B2B0C(reinterpret_cast<Unk_main_struct_003B2B0C *>(readers[i]));
            ret = 1;
        }
    }
    return ret;
}
