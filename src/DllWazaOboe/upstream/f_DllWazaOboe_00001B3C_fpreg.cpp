//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllWazaOboe/unsorted/f_DllWazaOboe_00001B3C.cpp
#include "DllWazaOboe/upstream/f_DllWazaOboe_00001B3C_types.h"
#include "DllWazaOboe/upstream/f_DllWazaOboe_00001B3C_classes.h"

//! DllWazaOboe:0x00001B3C _ZN3app8wazaoboe12LowerContestD1Ev
namespace app {
namespace wazaoboe {
LowerContest::~LowerContest() {
    f_DllWazaOboe_00000440(m_list);
    f_DllWazaOboe_00000448(m_list);
    SafeDelete(m_list);
    if (unk_5C != 0) {
        unk_5C->vf18();
        unk_5C = 0;
    }
    f_DllWazaOboe_00000450(&m_heap);
    delete unk_50;
    for (u8 i = 0; i < 2; i++) {
        delete m_parts[i];
    }
    void* files = m_files;  // needed for the match
    f_DllWazaOboe_00000460(files, m_file28);
    f_DllWazaOboe_00000460(files, m_file24);
    for (s32 i = 0; i < 6; i++) {
        f_DllWazaOboe_00000468(files, m_pages[i]);
    }
    f_DllWazaOboe_00000468(files, m_page2C);
}

}
}
