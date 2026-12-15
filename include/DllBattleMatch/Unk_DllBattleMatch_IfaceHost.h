#ifndef DLLBATTLEMATCH_UNK_DLLBATTLEMATCH_IFACEHOST_H
#define DLLBATTLEMATCH_UNK_DLLBATTLEMATCH_IFACEHOST_H

#include "DllBattleMatch/Unk_DllBattleMatch_vtable_0001EEE0.h"

class Unk_DllBattleMatch_IfaceHost;

// The secondary base (+0x84) of the chain classes, with the overrides the game compiles against the
// secondary vptr (they adjust this by -0x84 themselves). Guessed split: the class names are not known.
class Unk_DllBattleMatch_IfaceChecked : public Unk_DllBattleMatch_Iface {
public:
    Unk_DllBattleMatch_Target* m_04;

    bool Check_19758(u32 a);
    bool Check_1982C(u32 a);
    bool Check_19924(u32 a);
    bool Check_19A40(u32 a);
    bool Check_1979C(u32 a);
    bool Check_19B7C(u32 a);
    bool Check_19D04(u32 a);
    bool Check_196E4(u32 a);
    bool Check_195EC(u32 a);
    bool Check_19A84(u32 a);
    bool Check_19C0C(u32 a);
    bool Check_1966C(u32 a);
    bool Check_19B04(u32 a);
    bool Check_19C8C(u32 a);
};

class Unk_DllBattleMatch_IfaceHost : public Unk_DllBattleMatch_Base, public Unk_DllBattleMatch_IfaceChecked {
};

#endif
