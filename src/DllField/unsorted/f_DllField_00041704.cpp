//@flags: fpreg
#include "HeapNew.h"
#include "DllField/Unk_DllField_vtable_00107BD8.h"
#include "DllField/Unk_DllField_vtable_00107C9C.h"
#include "DllField/Unk_DllField_vtable_00107E6C.h"
#include "DllField/Unk_DllField_vtable_00108518.h"
#include "DllField/Unk_DllField_vtable_0010909C.h"
#include "DllField/Unk_DllField_vtable_001090C8.h"
#include "DllField/Unk_DllField_vtable_0010821C.h"

extern void* g_DllField_DrawCodes[7];

//! DllField:0x00041704 f_DllField_00041704
void f_DllField_00041704(Unk_main_Heap* heap)
{
    g_DllField_DrawCodes[0] = new (heap) Unk_DllField_vtable_00107BD8;
    g_DllField_DrawCodes[1] = new (heap) Unk_DllField_vtable_00107C9C;
    g_DllField_DrawCodes[2] = new (heap) Unk_DllField_vtable_00107E6C;
    g_DllField_DrawCodes[3] = new (heap) Unk_DllField_vtable_00108518;
    g_DllField_DrawCodes[4] = new (heap) Unk_DllField_vtable_0010909C;
    g_DllField_DrawCodes[5] = new (heap) Unk_DllField_vtable_001090C8;
    g_DllField_DrawCodes[6] = new (heap) Unk_DllField_vtable_0010821C;
}
