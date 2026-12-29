#ifndef INCLUDE_DLLWAZAOBOE_UPSTREAM_F_DLLWAZAOBOE_00001B3C_CLASSES_H
#define INCLUDE_DLLWAZAOBOE_UPSTREAM_F_DLLWAZAOBOE_00001B3C_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllWazaOboe_00001B3C.cpp; names are guesses
#include "DllWazaOboe/upstream/f_DllWazaOboe_00001B3C_types.h"

namespace app {
namespace wazaoboe {
class Base {
public:
    virtual ~Base() {}
    u8 pad_4[0x10];
    void* m_files;
    u32 unk_18;
};

class LowerContest : public Base, public t_DllWazaOboe_00000478 {
public:
    virtual ~LowerContest();
    u32 m_file24;
    u32 m_file28;
    u32 m_page2C;
    u32 m_pages[6];
    Unk_DllWazaOboe_Object* m_parts[2];
    t_DllWazaOboe_00000458* unk_50;
    u8 pad_54[8];
    Unk_DllWazaOboe_Screen* unk_5C;
    Unk_DllWazaOboe_t_DllWazaOboe_00000470_f_DllWazaOboe_00001B3C m_heap;
    Unk_DllWazaOboe_Object* m_list;
};

}
}

#endif
