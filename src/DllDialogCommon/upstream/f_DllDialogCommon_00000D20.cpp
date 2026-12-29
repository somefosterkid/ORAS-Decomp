// from lovinitvernon/oras-decomp (CC0), src/DllDialogCommon/unsorted/f_DllDialogCommon_00000D20.cpp
#include "DllDialogCommon/upstream/f_DllDialogCommon_00000D20.h"
#include "DllDialogCommon/upstream/f_DllDialogCommon_00000D20_classes.h"

//! DllDialogCommon:0x00000D20 _ZThn116_N3app6dialog8ViewWork7Handle2Ej
namespace app {
namespace dialog {
bool ViewWork::Handle2(u32 button) {
    if (m_listener == 0) {
        return true;
    }
    switch (button) {
    case 4:
    case 0xA:
        m_listener->Answer(0);
        return false;
    case 5:
    case 0xD:
        m_listener->Answer(1);
        return false;
    case 0x10:
        m_listener->Answer(2);
        return false;
    }
    return true;
}

}
}
