//! 0x004D1478 sub_main_004D1478
//! 0x004D14AC sub_main_004D14AC
//! 0x004D14E8 sub_main_004D14E8
#include "Unk_InnerHolder.h"

// Forwarders: load the inner object at +0xc and tail-call the body (the b to the next function is a NOP after linking).
u8 sub_main_004D1480(void *p);
void sub_main_004D14B4(void *p, void *a);
void sub_main_004D14F0(void *p, void *a, u32 n);

u8 sub_main_004D1478(Unk_InnerHolder *h) { return sub_main_004D1480(h->m_0c); }
void sub_main_004D14AC(Unk_InnerHolder *h, void *a) { sub_main_004D14B4(h->m_0c, a); }
void sub_main_004D14E8(Unk_InnerHolder *h, void *a, u32 n) { sub_main_004D14F0(h->m_0c, a, n); }
