//! DllTitle:0x00015CB4 sub_DllTitle_00015CB4
// twin of 0x001F44E8 sub_001F44E8 (tools/g6/twinxfer.py, distance 0)
#include "Unk_SubObjForwarders.h"

int sub_DllTitle_000004B8(Unk_Inner132 *, int, int, int, int);
int sub_001F7C00(Unk_Inner1F7 *, int, int, int, int);

int sub_DllTitle_00015CB4(Unk_Holder4_132 *h, int, int b, int c, int d) { return sub_DllTitle_000004B8(&h->m_inner, d, b, c, d); }