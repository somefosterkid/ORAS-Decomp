//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllConfig/unsorted/f_DllConfig_00002918.cpp
#include "DllConfig/upstream/f_DllConfig_00002918_types.h"
#include "DllConfig/upstream/f_DllConfig_00002918_classes.h"

//! DllConfig:0x00002918 _ZN3app6config17SettingListLayoutD1Ev
namespace app {
namespace config {
SettingListLayout::~SettingListLayout() {
    f_DllConfig_00000460(m_list);
    f_DllConfig_00000468(m_list);
    SafeDelete(m_list);
    SafeDelete(unk_1A0);
    SafeDelete(unk_19C);
    if (unk_198 != 0) {
        unk_198->vf18();
        unk_198 = 0;
    }
    SafeDelete(unk_38);
    for (u8 i = 0; i < 2; i++) {
        if (m_parts[i] != 0) {
            delete m_parts[i];
            m_parts[i] = 0;
        }
    }
    SafeDelete(unk_180);
    f_DllConfig_00000470(this);
    f_DllConfig_000002C0(static_cast<util::LytUtil*>(this));
}

}
}
