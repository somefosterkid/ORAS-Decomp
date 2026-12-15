#include "Unk_FlagTarget.h"

//! code.bin:0x00200AFC sub_00200AFC
//! code.bin:0x00200B24 sub_00200AFC
Unk_FlagTarget *sub_00200AFC(Unk_FlagTarget *p, int flag) {
    if (flag)
        sub_0012FF84(p);
    else
        sub_0012FF68(p);
    return p;
}
