//@flags: fpreg
//! 0x0041392C sub_main_0041392C
#include <string.h>
#include "types.h"
#include "Unk_PoolAlloc.h"
#include "Unk_main_vtable_005DF6A8.h"
#include "main/Unk_Saver_0040AC9C.h"
#include "main/Unk_JpegSize.h"

typedef Unk_main_vtable_005DF6A8 Decoder;
typedef Unk_sub_main_00410C78_Arg0 Stamp;

extern "C" bool sub_main_0040A348(Decoder *dec, s32 index);
extern "C" bool sub_main_0040A8D4(Unk_Saver_0040AC9C *saver, s32 type);
extern "C" void sub_main_0040B3D4(Unk_Saver_0040AC9C *saver, u32 value);
extern "C" void sub_main_00410CE8(Unk_Saver_0040AC9C *saver, const void *exif);
extern "C" void sub_main_00410DA8(Unk_Saver_0040AC9C *saver, Unk_Pair_00410DA8 pair);
extern "C" void sub_main_00410DB4(Unk_Saver_0040AC9C *saver, s32 index, u32 value);
extern "C" void sub_main_00410E6C(Unk_Saver_0040AC9C *saver, const Stamp *date);
extern "C" void sub_main_00410E7C(Unk_Saver_0040AC9C *saver, u32 value);
extern "C" u32 sub_main_004123E4(void);
extern "C" s32 sub_main_004B2840(Decoder *dec);
extern "C" s32 sub_main_004B2870(Decoder *dec);
extern "C" Unk_Rec16_00410DD8 *sub_main_004B28E8(Decoder *dec);
extern "C" s32 sub_main_004B297C(Decoder *dec);
extern "C" u32 sub_main_004B29CC(Decoder *dec);
extern "C" s32 sub_main_004E5250(Decoder *dec);
extern "C" s32 sub_main_004E5290(Decoder *dec);
extern "C" Stamp sub_main_004E5DB4(const Stamp &date);
extern "C" bool sub_main_004E5E8C(const Stamp *date);
extern "C" bool sub_main_004E60E8(Decoder *dec, Stamp *date);
extern "C" const void *sub_main_004E61B0(Decoder *dec);
extern "C" void sub_main_0040F348(Stamp *date);
extern "C" Unk_PoolAlloc **sub_main_0040B000(void);


extern "C" bool sub_main_0041392C(void **out, u32 *outSize, const void *data, u32 size, const Stamp *now)
{
    *out = 0;
    *outSize = 0;
    Decoder dec(data, size);
    if (sub_main_0040A348(&dec, 0)) {
        Unk_JpegSize size;
        size.m_w = sub_main_004B2840(&dec);
        size.m_h = sub_main_004B2870(&dec);
        if (!(size != Unk_MakeJpegSize(0x280, 0x1e0))) {
            Unk_Saver_0040AC9C saver(dec.m_54, 0, sub_main_004E5250(&dec), sub_main_004E5290(&dec));
            if (sub_main_004E61B0(&dec)) {
                sub_main_00410CE8(&saver, sub_main_004E61B0(&dec));
            } else {
                saver.Set3c(1);
                sub_main_00410DB4(&saver, 0, sub_main_004123E4());
                sub_main_0040B3D4(&saver, 0);
                sub_main_00410E7C(&saver, 0x204);
            }
            {
                Stamp date = *now;
                if (sub_main_004E5E8C(&date)) {
                    sub_main_0040F348(&date);
                }
                sub_main_00410E6C(&saver, &date);
            }
            if (sub_main_004B29CC(&dec) && sub_main_004B297C(&dec)) {
                u32 b = sub_main_004B297C(&dec);
                u32 a = sub_main_004B29CC(&dec);
                Unk_Pair_00410DA8 pair = { a, b };
                sub_main_00410DA8(&saver, pair);
            }
            saver.SetRec(sub_main_004B28E8(&dec));
            {
            Stamp taken;
            taken.m_0 = 0;
            if (!sub_main_004E60E8(&dec, &taken)) {
                taken = sub_main_004E5DB4(*now);
            }
            saver.m_20 = taken;
            }
            if (sub_main_0040A8D4(&saver, 1)) {
                *outSize = saver.m_94;
                *out = (*sub_main_0040B000())->Alloc(*outSize, 4);
                memcpy(*out, saver.m_8c, *outSize);
                return true;
            }
        }
    }
    return false;
}
