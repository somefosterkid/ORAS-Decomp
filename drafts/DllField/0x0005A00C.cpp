//@flags: fpreg
//! DllField:0x0005A00C sub_DllField_0005A00C
#include "types.h"
#include "DllField/FieldWalk.h"
#include "DllField/FieldWalkHeapIf.h"

extern "C" FieldWalkEntry *sub_DllField_00001048(void);
extern "C" u32 sub_DllField_0008C078(Unk_0008C078 *root);
extern "C" Unk_DllField_Heap *sub_DllField_00000278(s32 id);
extern "C" u8 *_ZnajP17Unk_DllField_Heap(u32 size, Unk_DllField_Heap *heap);
extern "C" void *sub_DllField_000001F8(u32 size, Unk_DllField_Heap *heap);
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" void sub_DllField_00000530(void *p);
extern "C" void sub_DllField_00001FB8(u32 handle, u32 value, const FieldPoint *size, const FieldPoint *origin, u32 ownerId, u32 kind, u8 *cells);
extern "C" FieldWalkStep *sub_DllField_00002ED0(void *mem, Unk_DllField_Heap *heap, FieldPoint size);
extern "C" void sub_DllField_00001FC8(FieldWalkStep *step, FieldPoint size, FieldPoint origin, FieldPoint from, FieldPoint to, u8 *cells);
extern "C" s32 sub_DllField_00001FD0(FieldWalkStep *step, bool a, bool b);
extern "C" void *sub_DllField_00002ED8(FieldWalkStep *step);
extern "C" void _ZdlPv(void *p);
extern "C" s32 sub_DllField_00002920(FieldWalkOwner *owner, u32 id, s32 dir, u8 count);
extern "C" s32 sub_DllField_00000E18(s32 dir);
extern "C" s32 sub_DllField_00000E20(s32 dir);

static __forceinline u8 * Call1(const s32 &a0, Unk_DllField_Heap * const &a1) { return _ZnajP17Unk_DllField_Heap(a0, a1); }
extern "C" s32 sub_DllField_0005A00C(FieldWalkHost *host, const FieldWalkArgs *args)
{
    u32 id = (u16)args->m_id;
    u32 kind = (u16)args->m_20;
    s32 fromX = args->m_fromX;
    s32 fromY = args->m_fromY;
    s32 toY = args->m_toY;
    s32 toX = args->m_toX;
    bool flagA = args->m_24 != 0;
    bool flagB = args->m_28 != 0;
    FieldWalkOwner *owner;
    FieldWalkRoot *root;
    {
        FieldWalkWorld *world = host->m_world;
        FieldWalkSub *sub = sub_DllField_00001048()->m_c;
        owner = world->m_90;
        root = sub->m_48;
    }
    u32 handle = sub_DllField_0008C078(root);
    u32 value = root->m_10c;
    u16 ownerId = owner->m_1c;
    if (fromX != toX || fromY != toY) {
        Unk_DllField_Heap *heap = sub_DllField_00000278(8);
        u32 count = 0;
        s32 prev = 9;
        s32 dir;
        do {
            FieldPoint size(3, 3);
            FieldPoint origin = FieldPoint(fromX - size.x / 2, fromY - size.y / 2);
            u8 *cells = Call1(9, heap);
            if (static_cast<FieldWalkHeapIf *>(static_cast<void *>(heap))->vf18() == 0) {
                sub_DllField_00000330(0, 0, 0);
            }
            sub_DllField_00001FB8(handle, value, &size, &origin, ownerId, kind, cells);
            void *mem = sub_DllField_000001F8(0x3c, heap);
            FieldWalkStep *step;
            if (mem) {
                step = sub_DllField_00002ED0(mem, heap, size);
            } else {
                step = 0;
            }
            sub_DllField_00001FC8(step, size, origin, FieldPoint(fromX, fromY), FieldPoint(toX, toY), cells);
            dir = sub_DllField_00001FD0(step, flagA, flagB);
            if (prev == 9) {
                prev = dir;
            }
            if (step) {
                _ZdlPv(sub_DllField_00002ED8(step));
            }
            if (cells) {
                sub_DllField_00000530(cells);
            }
            if (dir == 9) {
                return 0;
            }
            if (dir != prev) {
                if (!sub_DllField_00002920(owner, id, prev, count)) {
                    return 0;
                }
                count = 0;
                prev = dir;
            }
            count++;
            fromX += sub_DllField_00000E18(dir);
            fromY += sub_DllField_00000E20(dir);
        } while (fromX != toX || fromY != toY);
        if (dir == prev) {
            sub_DllField_00002920(owner, id, prev, count);
        }
    }
    return 1;
}
