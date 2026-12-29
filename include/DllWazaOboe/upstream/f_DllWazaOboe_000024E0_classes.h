#ifndef INCLUDE_DLLWAZAOBOE_UPSTREAM_F_DLLWAZAOBOE_000024E0_CLASSES_H
#define INCLUDE_DLLWAZAOBOE_UPSTREAM_F_DLLWAZAOBOE_000024E0_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllWazaOboe_000024E0.cpp; names are guesses
#include "DllWazaOboe/upstream/f_DllWazaOboe_000024E0.h"

namespace app {
namespace wazaoboe {
class Unk_DllWazaOboe_Base_f_DllWazaOboe_000024E0 {
public:
    virtual ~Unk_DllWazaOboe_Base_f_DllWazaOboe_000024E0() {}
    u8 unk_4[0x10];
    void* m_system;
    u32 unk_18;
};

class UpperContest : public Unk_DllWazaOboe_Base_f_DllWazaOboe_000024E0, public Unk_DllWazaOboe_t_DllWazaOboe_00000478_f_DllWazaOboe_000024E0 {
public:
    virtual ~UpperContest();
    inline void Release(void* system);

    void* m_layout;
    void* m_message;
    void* m_resources[6];
    u32 unk_44;
    t_DllWazaOboe_00000500 m_icons;
};

}
}

#endif
