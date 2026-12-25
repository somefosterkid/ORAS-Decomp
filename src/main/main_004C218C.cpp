//! 0x004C218C sub_main_004C218C
#include "types.h"
#include "main/Unk_sub_main_004C218C_Arg0.h"
#include "Unk_main_Bytes5.h"
#include "proto/sub_main_0017CFD8.h"

extern Unk_main_Bytes5 data_0062F26C;

extern "C" Unk_main_Bytes5 *sub_main_004C218C(Unk_sub_main_004C218C_Arg0 *self) {
    s32 offset;
    if (sub_main_0017CFD8(&self->m_4, &offset, 9) == 0) {
        return &data_0062F26C;
    }
    Unk_sub_main_004C218C_Item *item = (Unk_sub_main_004C218C_Item *)((u8 *)self + offset);
    return (Unk_main_Bytes5 *)((u8 *)item + item->m_4);
}
