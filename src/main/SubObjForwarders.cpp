#include "Unk_SubObjForwarders.h"

int sub_00132CC8(Unk_Inner132 *, int, int, int, int);
int sub_001F7C00(Unk_Inner1F7 *, int, int, int, int);

//! code.bin:0x001F41E4 sub_001F41E4
int sub_001F41E4(Unk_Holder8_132 *h, int, int b, int c, int d) { return sub_00132CC8(&h->m_inner, d, b, c, d); } // arg 1 repeats the stack argument

//! code.bin:0x001F41FC sub_001F41FC
int sub_001F41FC(Unk_Holder8_1F7 *h, int a, int b, int c, int d) { return sub_001F7C00(&h->m_inner, a, b, c, d); }

//! code.bin:0x001F44E8 sub_001F44E8
int sub_001F44E8(Unk_Holder4_132 *h, int, int b, int c, int d) { return sub_00132CC8(&h->m_inner, d, b, c, d); } // arg 1 repeats the stack argument

//! code.bin:0x001F4640 sub_001F4640
int sub_001F4640(Unk_Holder4_132 *h, int, int b, int c, int d) { return sub_00132CC8(&h->m_inner, d, b, c, d); } // arg 1 repeats the stack argument

//! code.bin:0x001F4660 sub_001F4660
int sub_001F4660(Unk_Holder4_1F7 *h, int a, int b, int c, int d) { return sub_001F7C00(&h->m_inner, a, b, c, d); }

//! code.bin:0x00206A3C sub_00206A3C
bool sub_00206A3C(Unk_IdHolder *h, Unk_PackedId *p) { return h->m_id == (p->m_packed >> 22); }

//! code.bin:0x0020FCE8 sub_0020FCE8
bool sub_0020FCE8(void *, Unk_PackedId *p) { return (p->m_packed >> 22) < 100; }

