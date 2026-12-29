#ifndef INCLUDE_DLLWAZAOBOE_UPSTREAM_F_DLLWAZAOBOE_00004D2C_CLASSES_H
#define INCLUDE_DLLWAZAOBOE_UPSTREAM_F_DLLWAZAOBOE_00004D2C_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllWazaOboe_00004D2C.cpp; names are guesses
#include "DllWazaOboe/upstream/f_DllWazaOboe_00004D2C.h"

namespace app {
namespace wazaoboe {
class Unk_DllWazaOboe_Base_f_DllWazaOboe_00004D2C {
public:
    virtual ~Unk_DllWazaOboe_Base_f_DllWazaOboe_00004D2C() {}

    u8 pad_4[0x10];
    void* m_system;
    u8 pad_18[4];
};

class Lower : public Unk_DllWazaOboe_Base_f_DllWazaOboe_00004D2C, public Unk_DllWazaOboe_t_DllWazaOboe_00000478 {
public:
    virtual ~Lower();

    void* m_front;
    void* m_back;
    void* m_shared;
    void* m_resources[7];
    Unk_DllWazaOboe_Item* m_buttons[2];
    void* m_message;
    u8 pad_58[8];
    Unk_DllWazaOboe_Pane* m_pane;
    t_DllWazaOboe_00000470 m_heap;
    Unk_DllWazaOboe_Item* m_cursor;
};

}
}

#endif
