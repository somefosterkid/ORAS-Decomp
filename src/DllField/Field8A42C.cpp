//@flags: fpreg
#include "types.h"
#include <new>
#include "proto/sub_002FF2F8.h"
#include "Unk_DllSangoZukan_vtable_000311FC.h"
#include "DllField/Unk_0002FC60_Part.h"

extern "C" void sub_DllSequence_0000A0B0(Unk_0002FC60_Obj* o, s32 a);
extern "C" void sub_00361E20(Unk_0002FC60_Obj* o);
extern "C" void sub_00392BA4(void* h, s32 a, s32 b);
extern "C" void sub_00391CE8(void* h, Unk_0002FC60_Obj* o);
extern "C" void sub_001290F0(void* p);

//! DllField:0x0008A42C Unk_0002FC60_Part::f_DllField_0008A42C
void Unk_0002FC60_Part::f_DllField_0008A42C() {
    Unk_0002FC60_Obj* o8 = m_08;
    Unk_0002FC60_Part::Host* h = m_1c;
    void* host = h->m_34;
    if (o8) {
        if (m_38) {
            sub_DllSequence_0000A0B0(m_38, 1);
            if (m_38) {
                m_38->Release();
                m_38 = 0;
            }
        }
        if (m_48 && !m_54) {
            u32 i = 0;
            bool doFree = true;
            if (i < m_4c) {
                do {
                    Unk_0002FC60_Obj* o = m_48[i];
                    if (o) {
                        o->Release();
                        m_48[i] = 0;
                    }
                    i++;
                } while (i < m_4c);
                doFree = m_48 != 0;
            }
            if (doFree) {
                sub_002FF2F8(m_48);
                m_48 = 0;
            }
        }
        if (m_50) {
            m_50->Release();
            m_50 = 0;
        }
        sub_00361E20(m_44);
        if (m_44) {
            m_44->Release();
            m_44 = 0;
        }
        if (m_34) {
            sub_0046BF20(m_34);
            if (m_34) {
                ::operator delete(sub_0046CE44(m_34));
                m_34 = 0;
            }
        }
        if (m_24) {
            sub_00392BA4(host, 5, 0);
            sub_00391CE8(host, m_24);
            if (m_24) {
                m_24->Release();
                m_24 = 0;
            }
        }
        if (m_2c) {
            m_2c->Release();
            m_2c = 0;
        }
        if (m_30) {
            m_30->Release();
            m_30 = 0;
        }
        if (m_08) {
            m_08->Release();
            m_08 = 0;
        }
        if (m_40) {
            m_40->Release();
            m_40 = 0;
        }
    }
    void* p3c = m_3c;
    sub_001290F0(p3c);
}
