//@flags: fpreg
//! 0x0048667C sub_main_0048667C
#include "types.h"
#include "Unk_CollData.h"

static inline s32 Pow(s32 b, u32 e)
{
    if (e == 0) {
        return 1;
    }
    s32 r = b;
    for (u32 i = 0; i < e - 1; i++) {
        r *= b;
    }
    return r;
}

static inline f32 Max(const f32 &a, const f32 &b) { return a > b ? a : b; }
static inline f32 Min(const f32 &a, const f32 &b) { return a > b ? b : a; }

static inline void MaxVec(Vec3 *out, const Vec3 *a, const Vec3 *b)
{
    out->x = Max(a->x, b->x);
    out->y = Max(a->y, b->y);
    out->z = Max(a->z, b->z);
}

static inline void MinVec(Vec3 *out, const Vec3 *a, const Vec3 *b)
{
    out->x = Min(a->x, b->x);
    out->y = Min(a->y, b->y);
    out->z = Min(a->z, b->z);
}

// reads the chunks up to 'term'
extern "C" void sub_main_0048667C(Unk_CollTree *self, const Unk_CollChunk *chunk, const Unk_CollBounds *bounds)
{
    s32 numNodes;
    for (s32 magic = chunk->magic; magic != 0x6D726574; magic = chunk->magic) {
        if (magic == 0x6C6C6F63) {
            const s32 depth = chunk->depth;
            const Unk_CollBox *boxes = chunk->boxes;
            self->m_0 = depth;
            self->m_4 = chunk->numX;
            u32 h0_0 = chunk->numY;
            self->m_8 = h0_0;
            s32 num = self->m_4 * self->m_8;
            self->m_C = chunk->numZ;
            num *= self->m_C;
            self->m_10 = num;
            numNodes = 0;
            s32 i = 1;
            if (depth > i) {
                do {
                    numNodes += Pow(num, i);
                    i++;
                } while (depth > i);
            }
            self->m_38 = boxes;
            const Unk_CollBox *leaves = &boxes[numNodes];
            const Unk_CollBox h0_1 = boxes[0];
            const Unk_CollBox * leaves_in = leaves;
            self->m_14 = h0_1;
            for (s32 i = 1; i < self->m_10; i++) {
                const Unk_CollBox *box = &self->m_38[i];
                MaxVec(&self->m_14.max, &self->m_14.max, &box->max);
                Vec3 * h5 = ((Vec3 *) (&self->m_14.min));
                Vec3 * h4 = h5;
                MinVec(h4, h4, &box->min);
            }
            u32 h3 = self->m_0;
            s32 numLeaves = Pow(num, h3 - 1);
            self->m_3C = leaves_in;
            s32 h0 = numLeaves;
            self->m_40 = (const Unk_CollLeaf *)self->m_3C + h0;
        }
        const u8 * h1 = (const u8 *)chunk;
        u32 skip = chunk->size + 0x10;
        chunk = (const Unk_CollChunk *)(h1 + skip);
    }
    self->m_2C = *bounds;
}
