//@flags: fpreg
//! 0x002FCCDC _ZN2nw3gfx21Unk_sub_main_002FCCDCC1ERNS0_22SceneEnvironmentArraysE
#include "types.h"
#include "nw_gfx_SceneEnvironment.h"

namespace nw { namespace gfx {

template <typename T> inline void Fill(nw::ut::AllocMoveArray<T> &array, const T &value) {
    T *const begin = array.Begin();
    T *const end = array.End();
    T *it = array.Begin();
    for (s32 i = 0; i < end - begin; ++i, ++it) {
        *it = value;
    }
}

Unk_sub_main_002FCCDC::Unk_sub_main_002FCCDC(SceneEnvironmentArrays &arrays)
    : m_0(0), m_4(0), m_8(arrays.m_30), m_60(0), m_64(0), m_68(arrays.m_0), m_78(-1), m_7c(arrays.m_10),
      m_8c(arrays.m_20), m_9c(-1), m_a0(0), m_a4(0), m_a8(true), m_a9(true), m_aa(true), m_ab(true), m_ac(true) {
    m_20.Resize(m_20.Capacity());
    m_8.Resize(m_8.Capacity());
    m_68.Resize(m_68.Capacity());
    Fill(m_68, static_cast<CameraNode *>(0));
    m_7c.Resize(m_7c.Capacity());
    Fill(m_7c, static_cast<LightSet *>(0));
    m_8c.Resize(m_8c.Capacity());
    Fill(m_8c, static_cast<SceneNode *>(0));
}

} }
