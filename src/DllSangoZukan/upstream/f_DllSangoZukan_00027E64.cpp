// from lovinitvernon/oras-decomp (CC0), src/DllSangoZukan/unsorted/f_DllSangoZukan_00027E64.cpp
#include "DllSangoZukan/upstream/f_DllSangoZukan_00027E64.h"
#include "DllSangoZukan/upstream/f_DllSangoZukan_00027E64_classes.h"

template <typename T>
static inline void SafeDelete(T*& p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}

//! DllSangoZukan:0x00027E64 _ZN7zk_util11PokeIconSysD1Ev
namespace zk_util {
PokeIconSys::~PokeIconSys() {
    if (m_step != 0) {
        f_DllSangoZukan_000002B0(0, 0, 0);
        if (m_step != 0) {
            SafeDelete(unk_14);
            SafeDelete(unk_10);
        }
    }
}

}
