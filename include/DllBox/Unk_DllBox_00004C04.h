#ifndef DLLBOX_UNK_DLLBOX_00004C04_H
#define DLLBOX_UNK_DLLBOX_00004C04_H

#include "types.h"
#include "DllBox/Unk_f_DllBox_000106AC_Arg0.h"

// Unknown classes: only the offsets the code touches. The object has a part at +4.
struct Unk_DllBox_00004C04_Layout {
    void *unk_0;
    void *m_4;
};
struct Unk_DllBox_00004C04_Res {
    Unk_DllBox_00004C04_Layout *m_0;
    Unk_f_DllBox_000106AC_Arg0 *m_4;
};
struct Unk_DllBox_00004C04_Part {
    u8 unk_0[0x3c];
    u32 m_3c;
    u8 unk_40[0xc];
    Unk_DllBox_00004C04_Res *m_4c;
};
struct Unk_DllBox_00004C04 {
    void *unk_0;
    Unk_DllBox_00004C04_Part m_4;
};

#endif
