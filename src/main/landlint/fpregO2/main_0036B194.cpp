//@flags: fpregO2
//! 0x0036B194 sub_main_0036B194
#include "main/Unk_sub_main_0014C804.h"
#include "HeapNew.h"
#include "main/Unk_main_003953D0.h"
#include "main/sub_main_00132218.h"
#include "main/sub_main_001F37CC.h"
#include "main/sub_main_001F2970.h"
#include "main/sub_main_001F2648.h"
#include "main/sub_main_001F2DA4.h"

static __forceinline void Halt()
{
    for (;;) {
        if (data_006173F0.m_6C) {
            data_006173F0.m_6C(data_005A55FC);
        }
    }
}

static __forceinline void *Piece1(Unk_main_Heap *h, s32 size, s32 align) { return sub_0012BB30(h, size, align, 1); }
extern "C" void sub_main_0036B194(u8 *data, void *ptr, Unk_main_Heap *heap)
{
    switch (*data & 0xF0) {
    case 0x10:
        sub_main_00132218(data);
        break;
    case 0x20:
        sub_main_001F37CC(data, ptr);
        break;
    case 0x30:
        sub_main_001F2970(data, ptr);
        break;
    case 0x40:
        if (heap != 0) {
            s32 align = -2;
            s32 size = 0x880;
            Unk_main_Heap *h = heap;  // needed for the match
            void *work = Piece1(h, size, align);
            sub_main_001F2648(data, ptr, work);
            sub_main_00139DA4(work);
        } else {
            Halt();
        }
        break;
    case 0x50:
        if (heap != 0) {
            s32 align = -4;
            s32 size = 0x9000;
            Unk_main_Heap *h = heap;  // needed for the match
            void *work = sub_0012BB30(h, size, align, 1);
            sub_main_001F2DA4(data, ptr, work);
            sub_main_00139DA4(work);
        } else {
            Halt();
        }
        break;
    }
}
