#ifndef INCLUDE_DLLCONFIG_UPSTREAM_F_DLLCONFIG_00002918_CLASSES_H
#define INCLUDE_DLLCONFIG_UPSTREAM_F_DLLCONFIG_00002918_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllConfig_00002918.cpp; names are guesses
#include "DllConfig/upstream/f_DllConfig_00002918_types.h"

namespace app {
namespace util {
class G2dLayoutContainer {
public:
    virtual ~G2dLayoutContainer();
    u8 pad_4[0x10];
};

}
namespace config {
class SettingListLayout : public util::G2dLayoutContainer, public util::LytUtil {
public:
    virtual ~SettingListLayout();
    u8 pad_1C[0x14];
    Unk_DllConfig_Object* m_parts[2];
    Unk_DllConfig_Object* unk_38;
    u8 pad_3C[0x70];
    t_DllConfig_00000478 m_scroll;
    u8 pad_B0[0xD0];
    Unk_DllConfig_Object* unk_180;
    u8 pad_184[0x14];
    Unk_DllConfig_Screen* unk_198;
    Unk_DllConfig_Object* unk_19C;
    Unk_DllConfig_Object* unk_1A0;
    Unk_DllConfig_Object* m_list;
};

}
}

#endif
