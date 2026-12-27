//@flags: fpreg
//! DllSkyTrip:0x0000159C sub_DllSkyTrip_0000159C
#include "types.h"
#include "Vec3.h"
#include "DllSkyTrip/Unk_DllSkyTrip_MapIcons.h"
/*
 * This header contains macros emitted by m2c in "valid syntax" mode,
 * which can be enabled by passing `--valid-syntax` on the command line.
 *
 * In this mode, unhandled types and expressions are emitted as macros so
 * that the output is compilable without human intervention.
 */




/* Unknown types */
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

/* Bitwise (reinterpret) cast */
#define M2C_BITWISE(type, expr) ((type)(expr))

/* Unaligned reads */
#define M2C_LWL(expr) (expr)
#define M2C_FIRST3BYTES(expr) (expr)
#define M2C_UNALIGNED32(expr) (expr)

/* Unhandled instructions */
#define M2C_ERROR(desc) (0)
#define M2C_TRAP_IF(cond) (0)
#define M2C_BREAK() (0)
#define M2C_SYNC() (0)
#define M2C_DCACHE_CLEAN(addr) (0)
#define M2C_DCACHE_INVALIDATE(addr) (0)
#define M2C_DCACHE_CLEAN_INVALIDATE(addr) (0)
#define M2C_DCACHE_BLOCK_SETZERO(addr) (0)
#define M2C_DCACHE_BLOCK_SETZERO_LOCKED(addr) (0)
#define M2C_ICACHE_INVALIDATE(addr) (0)
#define M2C_PREFETCH(addr) (0)
#define M2C_PREFETCH_STORE(addr) (0)

#define GLUE_F64(a, b) (0.0)
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)

extern "C" SkyTripGameRoot *sub_DllSkyTrip_00000260(void);
extern "C" u32 sub_DllSkyTrip_00000268(Unk_sub_main_004E8F88_Arg0_Arr *);
extern "C" u32 sub_DllSkyTrip_00000270(Unk_sub_main_004E8F88_Arg0_Arr *);
extern "C" u32 sub_DllSkyTrip_00000280(Unk_sub_main_004E8F88_Arg0_Arr *, u32);
extern "C" void sub_DllSkyTrip_000014A4(SkyTripMgr *, u32);
extern "C" SkyTripObj *sub_DllSkyTrip_00008334(SkyTripMgr *, s32, u32, u32, u32, u32);
extern "C" f32 data_DllSkyTrip_00011450[];
extern "C" u8 data_DllSkyTrip_0000D008[];

static __forceinline void SetIconPos(SkyTripIconObj *obj, const Vec3 &pos)
{
    obj->m_20 = pos;
}

static __forceinline void PlaceIcon(SkyTripIconObj *obj, const f32 &px, f32 pz)
{
    Vec3 pos;
    pos.Set(data_DllSkyTrip_00011450[0] + px * data_DllSkyTrip_00011450[4], 0.0f,
            data_DllSkyTrip_00011450[1] + pz * data_DllSkyTrip_00011450[5]);
    SetIconPos(obj, pos);
}

static __forceinline SkyTripObj * Call1(SkyTripMgr * const &a0, const s32 &a1, const u32 &a2, const u32 &a3) { return sub_DllSkyTrip_00008334(a0, a1, a2, a3, 0, 0); }
extern "C" void sub_DllSkyTrip_0000159C(SkyTripMgr *mgr)
{
    SkyTripGameHolder * h2 = sub_DllSkyTrip_00000260()->m_1C;
    s32 h1 = 0;
    Unk_sub_main_004E8F88_Arg0_Arr *list = &h2->m_0->m_27ED8;
    Unk_sub_main_004E8F88_Arg0_Arr *list_s = list;
    SkyTripMgr * h3 = mgr;
    sub_DllSkyTrip_000014A4(h3, sub_DllSkyTrip_00000268(list));
    u16 count = sub_DllSkyTrip_00000270(list_s);
    for (u16 i = 0; i < count; i++) {
        u32 id = sub_DllSkyTrip_00000280(list_s, i);
        const SkyTripMapData *data = M2C_FIELD(mgr, SkyTripMapData **, h1);
        const SkyTripMapEntry *e = data->Entries();
        const u32 n = data->m_8;
        for (u32 j = 0; j < n; j++) {
            const SkyTripMapEntry &ent = e[j];
            u32 h0 = ent.m_20;
            if (h0 != 0 && ent.m_14 == id) {
                u32 kind = static_cast<u8>(ent.m_18);
                SkyTripIconObj *obj = static_cast<SkyTripIconObj *>(Call1(mgr, data_DllSkyTrip_0000D008[kind], (s16)kind, id));
                f32 h4 = 0.5f;
                PlaceIcon(obj, ent.m_24 + h4 * ent.m_2C, ent.m_28 + ent.m_30 * 0.5f);
                break;
            }
        }
    }
}
