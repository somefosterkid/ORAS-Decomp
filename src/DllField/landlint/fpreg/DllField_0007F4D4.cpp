//@flags: fpreg
//! DllField:0x0007F4D4 sub_DllField_0007F4D4
#include "types.h"
#include "DllField/Unk_DllField_GridPlace.h"

extern "C" s32 sub_DllField_0007F510(Unk_DllField_GridPlaced *o, s16 dir, f32 x, f32 y, f32 z);

//! DllField:0x0007F4D4 sub_DllField_0007F4D4
extern "C" s32 sub_DllField_0007F4D4(Unk_DllField_GridPlaced *o, const Unk_DllField_GridPlace *p)
{
    Unk_DllField_GridPlaced* o_c63 = o;
    Unk_DllField_GridPlaced* o_c1 = o_c63;
    const Unk_DllField_GridPlace* p_c59 = p;
    
    
    { f32 ld2; s16 ld0; f32 ld3; f32 ld1; ld0 = (s16)p_c59->m_dir; ld2 = (f32)p_c59->m_height; ld1 = (f32)((p_c59->m_cellX) * 18); ld3 = (f32)((p_c59->m_cellZ) * 18); return sub_DllField_0007F510(o_c1, ld0, ld1, ld2, ld3);
 }}
