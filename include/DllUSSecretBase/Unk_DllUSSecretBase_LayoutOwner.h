#pragma once
#include "types.h"
// sub_DllUSSecretBase_000003A0 returns the layout object at +0x5C of its argument (read at +0x1C by the pane calls); names unknown
struct Unk_DllUSSecretBase_Layout;
struct Unk_DllUSSecretBase_LayoutOwner {
    u8 pad_0[0x5C];
    Unk_DllUSSecretBase_Layout *m_5C;
};
// the longer layout owner of DllUSSecretBase:0x0000AA98; the base stays short (other classes derive from it)
struct Unk_sub_004C6538_Arg0;
struct Unk_SBLayoutOwner9C : Unk_DllUSSecretBase_LayoutOwner {
    u8 pad_60[0x3C];
    Unk_sub_004C6538_Arg0 *m_9C;
};
