//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllReport/unsorted/f_DllReport_00002D84.cpp
#include "DllReport/upstream/f_DllReport_00002D84.h"

extern "C" {
extern const u8 data_DllReport_00004034[];
void f_DllReport_00000728(void*);
void f_DllReport_00000730(void*, u32);
void f_DllReport_000004D8(void*);
void f_DllReport_000004E0(void*);
void f_DllReport_000004F0(void*);
u32 f_DllReport_00000640(void*);
u32 f_DllReport_00000648(void*);
u32 f_DllReport_00000650(void*);
u32 f_DllReport_00000658(void*);
u32 f_DllReport_00000660(void*);
void f_DllReport_00001A64(Unk_DllReport_ReportView*, u32, u32, u32, u32, u32, const u8*);
}
//! DllReport:0x00002D84 f_DllReport_00002D84
static void ShowDate(Unk_DllReport_ReportView* view) {
    Unk_DllReport_Date date;
    f_DllReport_000004D8(&date);
    f_DllReport_000004E0(&date);
    f_DllReport_00001A64(view, f_DllReport_00000660(&date), f_DllReport_00000658(&date), f_DllReport_00000650(&date),
                         f_DllReport_00000648(&date), f_DllReport_00000640(&date), data_DllReport_00004034);
    f_DllReport_000004F0(&date);
}

extern "C" void f_DllReport_00002D84(Unk_DllReport_ReportProc* proc) {
    Unk_DllReport_ReportWork* work = proc->work;
    if (work->view == 0) {
        return;
    }
    ShowDate(work->view);
    work->view->Draw();
    if (work->m_3C != 0) {
        f_DllReport_00000728(work->m_3C);
    }
    if (!work->m_71) {
        return;
    }
    if (work->m_40 != 0) {
        f_DllReport_00000730(work->m_40, 1);
    }
}
