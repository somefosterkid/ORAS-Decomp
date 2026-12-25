//@flags: fpreg
//! 0x00410D48 sub_main_00410D48 //@flags: O2
#include "types.h"
#include "main/Unk_Sds3_00410D48.h"
#include "main/Unk_main_BuildPool_003904B8.h"
extern "C" s32 sub_main_00410D48(Unk_Sds3Owner_00410D48 *self, void *stream) {
    Unk_Sds3Block block;
    sub_main_00300CDC(&block, stream, sizeof(block));
    if (block.m_magic != 0x31534433) {
        return 0;
    }
    self->m_38 = block;
    return 1;
}
