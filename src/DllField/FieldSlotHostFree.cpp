//@flags: fpreg
#include "DllField/FieldSlotHost.h"
#include "DllPoke3Select/Unk_DllPoke3SelectVtable_00007978.h"

void sub_003EA190(FieldSlotHostBuf* buf);
void sub_0048A6A8(FieldSlotHostRes* r);
FieldSlotHostRes* sub_0048A9A0(FieldSlotHostRes* r);
void sub_003917D0(u32 a, Unk_DllField_vtable_001074DC* b);

// Releases everything the host built (the buffers, the resource and the 16 slot objects).
//! DllField:0x00091B1C f_DllField_00091B1C
void f_DllField_00091B1C(FieldSlotHost* host)
{
    if (host->m_0) {
        FieldSlotHostBuf* buf = host->m_c4;
        host->m_0 = 0;
        host->m_4 = 0;
        host->m_8 = 0;
        if (buf) {
            sub_003EA190(buf);
            FieldSlotHostSpan* p_span = &buf->m_span;
            FieldSlotHostSpan* span = &(*p_span);
            if (buf->m_span.m_8) {
                sub_002FF2F8(buf->m_span.m_8);
                span->m_8 = 0;
            }
            span->m_4 = 0;
            span->m_0 = 0;
            delete buf;
            host->m_c4 = 0;
        }
        if (host->m_c0) {
            sub_0048A6A8(host->m_c0);
            if (host->m_c0) {
                delete sub_0048A9A0(host->m_c0);
                host->m_c0 = 0;
            }
        }
        sub_003917D0(host->m_28, host->m_2c);
        if (host->m_2c) {
            delete host->m_2c;
            host->m_2c = 0;
        }
        for (u32 i = 0; i < 16; i++) {
            if (host->m_30[i]) {
                delete host->m_30[i];
                host->m_30[i] = 0;
            }
        }
    }
}
