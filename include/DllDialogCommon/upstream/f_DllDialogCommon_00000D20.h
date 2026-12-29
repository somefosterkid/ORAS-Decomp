#ifndef INCLUDE_DLLDIALOGCOMMON_UPSTREAM_F_DLLDIALOGCOMMON_00000D20_H
#define INCLUDE_DLLDIALOGCOMMON_UPSTREAM_F_DLLDIALOGCOMMON_00000D20_H

// from lovinitvernon/oras-decomp (CC0), src/DllDialogCommon/unsorted/f_DllDialogCommon_00000D20.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/_ZThn116_N3app6dialog8ViewWork7Handle2Ej__DllDialogCommon_0x00000D20.cpp
#include "types.h"
// The class names are the game's; the members' and methods' names are guesses.
class Unk_DllDialogCommon_DialogListener {
public:
    virtual void Answer(u32 button);
};
class Unk_DllDialogCommon_ViewBase {
public:
    virtual void Vf0();
    u8 pad_4[0x70];
};
class Unk_DllDialogCommon_ViewListener {
public:
    virtual bool Handle0(u32 a1, u32 a2);
    virtual bool Handle1(u32 a1);
    virtual bool Handle2(u32 a1);
};

#endif
