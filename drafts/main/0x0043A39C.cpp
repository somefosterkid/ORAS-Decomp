//@flags: fpreg
#include "types.h"
#include "Unk_main_vtable_005E02E8.h"

extern NetScanDefaults data_00588914;
extern "C" u64 sub_main_0010CA94(void);
extern "C" void *sub_main_001235A8(u32 size, void* heap);
extern "C" NetGlobal28 *sub_main_0012BA8C(void);
extern "C" void *sub_main_0012BCA4(u32);
extern "C" gflnet::scan::Manager *sub_main_004305E4(void *, NetScanDesc *, NetGlobal28 *, void *);

#include "RemovedCall.h"
static __forceinline void *GetWork() {
    void *work = sub_main_0012BA8C()->m_c;
    return work;
}
//! 0x0043A39C _ZN24Unk_main_vtable_005E02E8C1EP13Unk_main_Heapjjj
Unk_main_vtable_005E02E8::Unk_main_vtable_005E02E8(Unk_main_Heap *a1, u32 a2, u32 a3, u32 a4)
{
    void *heap = sub_main_0012BCA4(0xd);
    void *heap2 = sub_main_0012BCA4(0x195);
    NetScanDesc desc = data_00588914.m_58;
    desc.m_8 = heap;
    desc.m_c = heap2;
    desc.m_1a = a4;
    desc.m_0 = sub_main_0010CA94();
    gflnet::scan::Manager *m = static_cast<gflnet::scan::Manager *>(sub_main_001235A8(0x88, heap));
    if (m != 0) {
        void *p = GetWork();
sub_removed();
        m = sub_main_004305E4(m, &desc, sub_main_0012BA8C(), p);
    }
    m_4 = m;
    sub_main_0012BA8C()->m_28 = m_4;
}
