//! 0x004D2014 sub_main_004D2014
// twin of 0x004D14AC sub_main_004D14AC (tools/g6/twinxfer.py, distance 0)
#include "Unk_InnerHolder.h"

// Forwarders: load the inner object at +0xc and tail-call the body (the b to the next function is a NOP after linking).
u8 sub_main_004D1480(void *p);
void sub_main_004D14B4(void *p, void *a);
void sub_main_004D14F0(void *p, void *a, u32 n);
void sub_main_004D2014(Unk_InnerHolder *h, void *a) { sub_main_004D14B4(h->m_0c, a); }