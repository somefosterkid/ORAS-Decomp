#ifndef INCLUDE_DLLTOWNMAP_UPSTREAM_F_DLLTOWNMAP_00001808_CLASSES_H
#define INCLUDE_DLLTOWNMAP_UPSTREAM_F_DLLTOWNMAP_00001808_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllTownmap_00001808.cpp; names are guesses
#include "DllTownmap/upstream/f_DllTownmap_00001808.h"

class t_DllTownmap_000002E0_f_DllTownmap_00001808 {
public:
    ~t_DllTownmap_000002E0_f_DllTownmap_00001808();
    u32 unk_0[9];
};

extern "C" void f_DllTownmap_000002B0(t_DllTownmap_000002E0_f_DllTownmap_00001808* heap);
namespace app {
namespace townmap {
class MainSystem {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual ~MainSystem();
    void End() {
        if (m_18 != 0) {
            m_18->Close();
            m_18 = 0;
        }
        if (m_1C != 0) {
            delete m_1C;
            m_1C = 0;
        }
        f_DllTownmap_000002B0(&m_heap);
    }
    u8 pad_4[0x14];
    Unk_DllTownmap_View* m_18;
    Unk_DllTownmap_Owned* m_1C;
    t_DllTownmap_000002E0_f_DllTownmap_00001808 m_heap;
};

}
}

#endif
