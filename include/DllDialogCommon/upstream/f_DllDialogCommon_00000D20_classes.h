#ifndef INCLUDE_DLLDIALOGCOMMON_UPSTREAM_F_DLLDIALOGCOMMON_00000D20_CLASSES_H
#define INCLUDE_DLLDIALOGCOMMON_UPSTREAM_F_DLLDIALOGCOMMON_00000D20_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllDialogCommon_00000D20.cpp; names are guesses
#include "DllDialogCommon/upstream/f_DllDialogCommon_00000D20.h"

namespace app {
namespace dialog {
class ViewWork : public Unk_DllDialogCommon_ViewBase, public Unk_DllDialogCommon_ViewListener {
public:
    virtual bool Handle2(u32 button);
    u32 unk_78;
    Unk_DllDialogCommon_DialogListener* m_listener;
};

}
}

#endif
