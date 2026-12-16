#include "Unk_DllSangoZukan_vtable_00030BE8.h"

//! DllSangoZukan:0x0000A7FC Unk_DllSangoZukan_vtable_00030BE8D1Ev
Unk_DllSangoZukan_vtable_00030BE8::~Unk_DllSangoZukan_vtable_00030BE8() {
    if (m_flag4) {
        f_DllSangoZukan_000002B0(0, 0, 0);
    }
}

extern u32 data_0002C018;
void* sub_00132374(void* dev);
void* sub_0012BCDC(void* heap, void* a, u32 size);
void sub_0014B918(void* dev, u32 a, void* b, u32 c);
void sub_003A7FE0(Unk_DllSangoZukan_Member28* m, void* v);
void* sub_0012FC88(Unk_DllSangoZukan_Member28* m, u32 v);
void* sub_001235A8(u32 size, void* heap);
gfl::grp::g3d::BloomFilter* sub_00374E7C(void* mem);
void sub_00374C80(gfl::grp::g3d::BloomFilter* b, u32 x, u32 y, u32 z, u32 w);
void sub_00396570(Unk_ZukanLayerArg* a);
Unk_ZukanLayer* sub_0039BAA4(void* mem);

//! DllSangoZukan:0x0000A510 Unk_DllSangoZukan_vtable_00030BE8::vf8
int Unk_DllSangoZukan_vtable_00030BE8::vf8() {
    m_24 = sub_0012BCDC(m_heap, sub_00132374(m_dev), 0x80);
    sub_0014B918(m_dev, m_20, m_24, m_host->vf13());
    sub_003A7FE0(&m_member28, m_24);
    m_2c = sub_0012FC88(&m_member28, data_0002C018);
    void* mem = sub_001235A8(0x4c, m_host);
    gfl::grp::g3d::BloomFilter* b = (gfl::grp::g3d::BloomFilter*)mem;
    if (mem) {
        b = sub_00374E7C(mem);
    }
    m_bloom = b;
    m_bloom->SetTargetIfEmpty(m_2c);
    sub_00374C80(m_bloom, m_10, m_14, 0, 1);
    Unk_ZukanLayerArg arg;
    sub_00396570(&arg);
    arg.m_0 = 0;
    void* lm = sub_001235A8(0x160, m_host);
    Unk_ZukanLayer* l = (Unk_ZukanLayer*)lm;
    if (lm) {
        l = sub_0039BAA4(lm);
    }
    m_layer = l;
    l->vf4(m_10, m_14, m_bloom, 0, &arg);
    m_flag4 = (m_flag4 + 1) % 12;
    return 0;
}
