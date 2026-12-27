//@flags: fpreg
//! DllField:0x0007C22C sub_DllField_0007C22C
#include "types.h"
#include "DllField/Unk_DllField_Seq7C22C.h"

extern "C" Unk_DllField_Work7C22C *sub_DllField_00004230(void *p);
extern "C" void sub_DllField_00090314(FieldMoveQuery *q, FieldMoveGrid *grid, FieldMoveMapData *map);
extern "C" s32 sub_DllField_00087E7C(FieldMoveQuery *q, const Unk_DllField_Vec7C22C *v);
extern "C" void sub_DllField_0007F348(FieldMoveQuery *q);
extern "C" void *sub_DllField_00001390(void *res, u32 *it, int kind);
extern "C" void sub_DllField_00000D98(void *obj, Unk_DllField_Vec7C22C *out);
extern "C" int sub_DllField_00002408(void *obj);
extern "C" int sub_DllField_00004290(void *obj, f32 r, FieldMoveQuery *q, int a);
extern "C" int sub_DllField_00004240(void *p, int a);
extern "C" void sub_DllField_00004248(void *p, u8 a, u8 b, u8 c, u8 d);
extern "C" void sub_DllField_0007CEA4(Unk_DllField_Seq7C22C *self, Unk_DllField_Vec7C22C *v);
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern const u8 data_DllField_000F1028[];

static __forceinline void Sub(Unk_DllField_Vec7C22C &a, const Unk_DllField_Vec7C22C &b)
{
    f32 x = b.x;
    f32 y = b.y;
    f32 z = b.z;
    f32 x_in = x;
    a.x -= b.x;
    a.y -= b.y;
    a.z -= b.z;
}

extern "C" int sub_DllField_0007C22C(Unk_DllField_Seq7C22C *self, int unused, u8 *kind, u8 *count, u32 *done)
{
    u32 k;
    Unk_DllField_Work7C22C *work = sub_DllField_00004230(self->m_00);
    u32 n = work->m_3C;
    for (u32 i = 0; i < n; i++) {
        FieldMoveQuery query;
        sub_DllField_00090314(&query, self->m_20->m_7C, self->m_20);
        s32 r_ = sub_DllField_00087E7C(&query, &work->m_88);
        sub_DllField_0007F348(&query);
        u32 it = 0;
        void *obj;
        while ((obj = sub_DllField_00001390(self->m_1C, &it, 2)) != 0) {
            Unk_DllField_Vec7C22C pos;
            Unk_DllField_Vec7C22C *pos_at = &pos;
            sub_DllField_00000D98(obj, pos_at);
            Sub(pos, work->m_88);
            f32 h0 = pos.x;
            f32 h2 = (pos.x * h0) + ((pos.y * pos.y) + (pos.z * pos.z));
            if (!(h2 < 8100.0f)) {
                continue;
            }
            bool hit;
            switch (sub_DllField_00002408(obj)) {
            case 1:
            case 17:
            case 18:
            case 19:
            case 20:
            case 21:
            case 22:
            case 23:
            case 24:
            case 25:
            case 26:
            case 27:
            case 28:
            case 29:
            case 30:
            case 31:
            case 32:
            case 33:
            case 34:
            case 35:
            case 36:
            case 37:
            case 38:
            case 39:
            case 40:
            case 41:
            case 42:
            case 43:
            case 44:
            case 45:
            case 46:
            case 47:
            case 48:
            case 49:
            case 50:
            case 51:
                const f32 &k_2 = 1296.0f;
                hit = sub_DllField_00004290(obj, k_2, &query, 0);
                break;
            default:
                const f32 &k_3 = 259.2f;
                hit = sub_DllField_00004290(obj, k_3, &query, 0);
                break;
            }
            if (hit) {
                break;
            }
        }
        if (obj == 0) {
            return 0;
        }
        int ok = sub_DllField_00004240(self->m_00, 1);
        Unk_DllField_Seq7C22C * self_in = self;
        sub_DllField_0007CEA4(self_in, &work->m_4C[work->m_40]);
        if (ok != 0) {
            *done = 1;
            *count = (u8)(*count + 1);
            u32 now = *count;
            Unk_DllField_Work7C22C *w = sub_DllField_00004230(self_in->m_00);
            if (w->m_C5 != 2) {
                const u8 *table = data_DllField_000F1028;
                if (w->m_94 != 1) {
                    if (w->m_94 == 2) {
                        table = data_DllField_000F1028 + 5;
                    } else {
                        sub_DllField_00000330(0, 0, 0);
                    }
                }
                const u8 * table_in_2 = table;
                k = w->m_A4;
                if (k >= 5) {
                    k = 4;
                }
                const u8 * table_in = table_in_2;
                u32 k_in = k;
                if (table_in[k_in] <= now) {
                    sub_DllField_00004248(self_in->m_00, 7, *kind, 0, *count);
                    return 1;
                }
            }
        }
    }
    s32 h1 = *count;
    sub_DllField_00004248(self->m_00, 6, *kind, 0, h1);
    return 1;
}
