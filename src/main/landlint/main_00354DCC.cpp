//! 0x00354DCC sub_main_00354DCC
#include "types.h"
#include "Unk_main_vtable_005DCC10.h"
#include "main/sub_main_00149D7C.h"
#include "main/sub_main_00346BCC.h"
#include "main/sub_main_0034FC18.h"
#include "main/sub_main_0036F060.h"
#include "main/Unk_main_00354D34.h"
#include "main/Unk_ImageDst_g6t4843.h"

// gfl::fs::ArcFile (0x78 bytes, 8-aligned) as raw storage: constructor 0x0011CA2C, destructor 0x0036F060

static __forceinline void Place(u8 *data, u32 size, Unk_ImageDst34 *pos)
{
    void *image[3];
    image[0] = 0;
    image[1] = 0;
    image[2] = 0;
    sub_main_00149D7C(image, data, size);
    sub_main_0034FC18(image, pos->m_dst, pos->m_size);
}

static __forceinline void Draw(f32 scale, u32 arg, u32 archive, s32 index, Unk_main_00354D34_Gfx *gfx, Unk_ImageDst34 *pos, Unk_main_00354D34_List *self)
{
    {  // needed for the match
        u64 file[15];
        Unk_main_Heap *heap = gfx->GetHeap();
        sub_main_0011CA2C(file, heap, archive, 1);
        sub_main_00346BCC(self->m_4[index], heap, file, arg, scale);
        sub_main_0036F060(file);
    }
    Place(self->m_4[index]->m_20.m_data, self->m_4[index]->m_20.m_size, pos);
}

//softfp-evidence: the game takes the float from its caller's stack (vldr s16, [sp, #0xb0]) and passes it on through [sp] (vstr s16, [sp]), 0x00354DCC
extern "C" __softfp void sub_main_00354DCC(Unk_main_00354D34_List *self, Unk_ImageDst34 *pos, Unk_main_00354D34_Gfx *gfx, s32 index, u32 archive, u32 arg, f32 scale)
{
    Draw(scale, arg, archive, index, gfx, pos, self);
}
