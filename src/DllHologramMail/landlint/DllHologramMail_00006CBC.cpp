//! DllHologramMail:0x00006CBC sub_DllHologramMail_00006CBC
#include "types.h"
#include "DllHologramMail/HologramMailTask.h"
#include "DllHologramMail/HmEffectNode.h"
#include "proto/sub_DllHologramMail_000001A8.h"
#include "proto/sub_DllHologramMail_00006CBC.h"

extern "C" void sub_DllHologramMail_00006CBC(void *self) {
    HmEffectNode *n = static_cast<HmEffectNode *>(self);
    HmEffectParam prm;
    if (n->m_c != 0) {
        sub_DllHologramMail_000001F0(0, 0, 0);
    }
    sub_DllHologramMail_00000670(&prm, g_HmEffectParamTemplate, sizeof(HmEffectParam));
    prm.m_0 = n->m_8->m_8;
    prm.m_4 = n->m_8->m_8;
    prm.m_70 = 13;
    prm.m_74 = 13;
    prm.m_78 = 13;
    void *mem = sub_DllHologramMail_000001A8(0x34, n->m_8->m_4);
    void *obj = mem;
    if (mem != 0) {
        obj = sub_DllHologramMail_00000990(mem, &prm);
    }
    n->m_c = obj;
    n->m_10 = sub_DllHologramMail_00000998(obj, 0);
    sub_DllHologramMail_000009A0(n->m_10);
    sub_DllHologramMail_000009A8(n->m_10);
    n->m_39 = 1;
    if (n->m_10 != 0) {
        n->m_18 = sub_DllHologramMail_000009B0(n->m_10);
        n->m_14 = sub_DllHologramMail_000005D0(n->m_8->m_8, n->m_18, 0x40);
        void *t = sub_DllHologramMail_00000760(n->m_48, 4);
        if (t != 0) {
            u8 *q = sub_DllHologramMail_00000768(t);
            *reinterpret_cast<void **>(q + 4) = sub_DllHologramMail_00000770(n->m_14);
        }
    }
}
