//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/main/gfl/ui/Device.cpp
#include "types.h"
#include "main/upstream/Device.h"
//! 0x001292C8 _ZN3gfl2ui6DeviceC1E
Device::Device(Unk_Heap1292C8* heap, DeviceImplementer* impl)
    : m_impl(impl), m_timer(0), m_player(0), m_recorder(0), m_14(0), m_18(0), m_1C(0), m_1D(1),
      m_1E(0), m_1F(0), m_20(0), m_24(0), m_28(0), m_2C(0), m_30(0), m_34(0), m_38(0), m_3C(0),
      m_40(0), m_44(0) {
    m_timer = new (heap) RepeatTimer(20, 5);
    m_recorder = new (heap) LogRecorder(impl);
    m_player = new (heap) LogPlayer(m_recorder);
    m_24 = new (heap) u8[impl->GetInputSize()];
    m_28 = new (heap) u8[impl->GetInputSize()];
    m_2C = new (heap) u8[impl->GetOutputSize()];
    m_30 = new (heap) u8[impl->GetOutputSize()];
    m_34 = new (heap) u8[impl->GetOutputSize()];
    m_38 = new (heap) u8[impl->GetInputSize()];
    m_3C = new (heap) u8[impl->GetInputSize()];
    m_40 = new (heap) u8[impl->GetOutputSize()];
    m_44 = new (heap) u8[impl->GetOutputSize()];
}

} }
