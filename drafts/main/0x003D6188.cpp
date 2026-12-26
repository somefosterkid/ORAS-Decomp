//! 0x003D6188 sub_main_003D6188
// fuzzy twin of 0x0012C4B8 sub_main_0012C4B8 (tools/g6/fuzzytwin.py, similarity 0.460)
#include <string.h>
#include "Unk_Vec3Frame.h"

extern __softfp void sub_main_003D6258(void* self, void* arg, const Unk_Vec3Frame* frame, u32 a3, f32 a0, f32 a1, f32 a2, f32 b0, f32 b1, f32 b2);

static inline void TwinHeld(Unk_Vec3Frame &f, int kHeld)
{
    f.m_0 = kHeld;
}

__softfp void sub_main_003D6188(void* self, void* arg, const Vec3* pos, u32 a3, f32 a0, f32 a1, f32 a2, f32 b0, f32 b1, f32 b2)
{
    Vec3 v;
    v.Set(pos->x, pos->y, pos->z);
    Unk_Vec3Frame f;
    TwinHeld(f, 0);
    memcpy(&f.m_key.m_0, &v.x, sizeof(u32));
    {
        
        memcpy(&f.m_key.m_4, &v.y, sizeof(u32));
        memcpy(&f.m_key.m_8, &v.z, sizeof(u32));
        {
            
            
            
            f.m_front = Vec3Init((const f32 &)0.0f, (const f32 &)0.0f, (const f32 &)1.0f);
        }
        {  f.m_up = Vec3Init((f32)0.0f, (f32)1.0f, 0.0f); }
    }
    sub_main_003D6258(self, arg, &f, a3, a0, a1, a2, b0, b1, b2);
}
