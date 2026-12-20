// written by tools/g6/fwdgen.py: virtual-slot forwarders; the bx register gives the argument count
#include "Unk_SlotCall.h"

//! 0x00127944 sub_00127944
void sub_00127944(Unk_SlotCall2 *h, int a, int b) { h->slot03(a, b); }

//! 0x0021508C sub_0021508C
void sub_0021508C(Unk_SlotCall *h, int a) { h->slot20(a); }

//! 0x002681C8 sub_002681C8
void sub_002681C8(Unk_SlotHolder_SlotCall<0x14, Unk_SlotCall2> *h, int a, int b) { h->m_target->slot10(a, b); }

//! 0x00268264 sub_00268264
void sub_00268264(Unk_SlotHolder_SlotCall<0x14, Unk_SlotCall> *h, int a) { h->m_target->slot0F(a); }

//! 0x0026D828 sub_0026D828
void sub_0026D828(Unk_SlotHolder_SlotCall<0x10, Unk_SlotCall> *h, int a) { h->m_target->slot16(a); }

//! 0x0028FCB8 sub_0028FCB8
void sub_0028FCB8(Unk_SlotHolder_SlotCall<0x40, Unk_SlotCall> *h, int a) { h->m_target->slot16(a); }

//! 0x002E0498 sub_002E0498
void sub_002E0498(Unk_SlotCall3 *h, int a, int b, int c) { h->slot04(a, b, c); }

//! 0x003613B8 sub_003613B8
void sub_003613B8(Unk_SlotHolder_SlotCall<0x34, Unk_SlotCall> *h, int a) { h->m_target->slot04(a); }

//! 0x0036FC2C sub_0036FC2C
void sub_0036FC2C(Unk_SlotHolder_SlotCall<0x48, Unk_SlotCall> *h, int a) { h->m_target->slot07(a); }

//! 0x003AA12C sub_003AA12C
void sub_003AA12C(Unk_SlotHolder_SlotCall<0x1C, Unk_SlotCall2> *h, int a, int b) { h->m_target->slot02(a, b); }

//! 0x003AA190 sub_003AA190
void sub_003AA190(Unk_SlotHolder_SlotCall<0x1C, Unk_SlotCall> *h, int a) { h->m_target->slot19(a); }

//! 0x003AA1B0 sub_003AA1B0
void sub_003AA1B0(Unk_SlotHolder_SlotCall<0x1C, Unk_SlotCall> *h, int a) { h->m_target->slot17(a); }

//! 0x003BB920 sub_003BB920
void sub_003BB920(Unk_SlotCall *h, int a) { h->slot09(a); }

//! 0x004BEDB4 sub_004BEDB4
void sub_004BEDB4(Unk_SlotCall *h, int a) { h->slot05(a); }

//! 0x004C0214 sub_004C0214
void sub_004C0214(Unk_SlotCall *h, int a) { h->slot04(a); }
