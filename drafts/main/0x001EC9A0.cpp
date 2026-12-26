//@flags: fpreg
//! 0x001EC9A0 sub_main_001EC9A0
#include "types.h"
struct Unk_main_FileTask_0036CCE4;
#include "main/Unk_main_ExtArc.h"
#include "main/Unk_main_struct_001EA198.h"

extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);
extern "C" Unk_main_struct_001EA198 *sub_main_0010E090(s32);
extern "C" s32 sub_main_00117FF0(u32);
extern "C" s32 sub_main_001EA688(Unk_main_struct_001EA198 *, s16 *, int, s32);
extern "C" u8 sub_main_0036C9F8(Unk_main_FileTask_0036CCE4 *, s16 *, u8 *);
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

static __forceinline void Read(Unk_main_struct_001EA198 *file, s32 i, u8 &used)
{
    Unk_main_struct_001EA198 *file_s = file;
    sub_main_001EA688(file, file->m_10, 0, i);
    s16 * arg1_1 = file->m_10;
    file_s->m_e = sub_main_0036C9F8(file_s->m_0, arg1_1, &used);
    if (sub_main_00117FF0(file_s->m_e) != 0) {
        ((Unk_main_ExtArc *)file_s)->m_00->GetM468();
    }
}

extern "C" s32 sub_main_001EC9A0(u8 *self, u32 kind, s32 check)
{
    s32 result = 0;
    if (sub_main_00117FF0(kind) != 0) {
        result = 7;
    } else {
        switch (kind) {
        case 1:
            result = 4;
            break;
        case 2:
            result = 5;
            break;
        case 3:
            result = 6;
            break;
        case 5:
            result = 3;
            break;
        case 0:
            if (check != 0) {
                s32 count = M2C_FIELD(self, s32 *, 0x14);
                if (count == -1) {
                    Unk_main_struct_001EA198 *file = sub_main_0010E090(M2C_FIELD(self, s32 *, 4));
                    count = 0;
                    for (s32 i = 0; i < 100; i++) {
                        u8 used;
                        Read(file, i, used);
                        if (used != 0) {
                            count++;
                        }
                    }
                    M2C_FIELD(self, s32 *, 0x14) = count;
                }
                if (count >= 100) {
                    result = 1;
                }
            }
            break;
        case 4:
        default:
            sub_00126174(0, 0, 0);
            result = 0xA;
            break;
        }
    }
    return result;
}
