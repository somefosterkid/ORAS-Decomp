//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllPoke3Select/unsorted/f_DllPoke3Select_00000678.cpp
#include "DllPoke3Select/upstream/f_DllPoke3Select_00000678.h"
//! DllPoke3Select:0x00000678 _ZN3app11poke3select17G3dResourceLoaderD1Ev
G3dResourceLoader::~G3dResourceLoader() {
    if (m_rows != 0) {
        for (u32 i = 0; i < m_count; i++) {
            if (m_rows[i].m_resource != 0) {
                delete m_rows[i].m_resource;
                m_rows[i].m_resource = 0;
            }
            if (m_rows[i].m_model != 0) {
                delete m_rows[i].m_model;
                m_rows[i].m_model = 0;
            }
            if (m_rows[i].m_buffer != 0) {
                f_DllPoke3Select_0000018C(m_rows[i].m_buffer);
                m_rows[i].m_buffer = 0;
            }
        }
        f_DllPoke3Select_00000194(m_rows);
        m_rows = 0;
    }
    for (u32 i = 0; i < m_idCount; i++) {
        f_DllPoke3Select_0000019C(m_files, m_ids[i]);
    }
    m_idCount = 0;
}

}
}
